#include<string>
using namespace std;

template <typename V>
class MapNode{
    public :
    string key;
    V value;
    MapNode* next;

    MapNode(string key , V value)
    {
        this->key = key;
        this->value = value;
    }

    ~MapNode()
    {
        delete next;
    }

};
template <typename V>
class ourmap{
    MapNode<V>** buckets;
    int count;
    int numBuckets;

    int getBucketIndex(string key)
    {
        int hashCode = 0;
        int currenCoeff = 1;
        for(int i = key.length()-1; i >= 0; i--)
        {
            hashCode += key[i]*currenCoeff;
            hashCode = hashCode % numBuckets;
            currenCoeff *= 37;
            currenCoeff = currenCoeff % numBuckets;
        }
        return hashCode % numBuckets;
    }

    void rehash()
    {
        MapNode<V>**  temp = buckets;
        buckets = new MapNode<V>*[numBuckets*2];
        for (int i = 0; i < 2*numBuckets; i++)
        {
            buckets[i] = NULL;
        }
        int oldBucketCount = numBuckets;
        numBuckets *= 2;
        count = 0;
        for (int i = 0; i < oldBucketCount; i++)
        {
            MapNode<V>* head = temp[i];
            while(head != NULL)
            {
                insert(head->key,head->value);
                head = head->next;
            }
        }
        for (int i = 0; i < oldBucketCount; i++)
        {
            delete temp[i];
        }
        delete [] temp;  
        
    }

    public:
    ourmap()
    {
        count = 0;
        numBuckets = 5;
        buckets = new MapNode<V>*[numBuckets];
        for(int i = 0; i<numBuckets; ++i)
        {
             buckets[i] = NULL;
        }
    }
    ~ourmap()
    {
        for(int i = 0 ;i<numBuckets;++i)
        {
            delete buckets[i];
        }
        delete [] buckets;
    }
    double getLoadFactor()
    {
        return ((1.0*count)/numBuckets);
    }

    int size()
    {
        return count;
    }

    V getValue(string key)
    {
        int bucketIndex = getBucketIndex(key);
        MapNode<V>* head = buckets[bucketIndex];
         while(head != NULL)
        {
            if(head->key == key)
            {
                return head->value;
            }
        }
        return 0;
    } 

    void insert(string key , V value)
    {
        int bucketIndex = getBucketIndex(key);

        MapNode<V>* head = buckets[bucketIndex];
        while(head != NULL)
        {
            if(head->key == key)
            {
                head->value = value;
                return;
            }
            head = head->next;
        }
        head = buckets[bucketIndex];
        MapNode<V>* newNode = new MapNode<V>(key,value);
        newNode->next = head;
        buckets[bucketIndex] = newNode;
        count++;
        double loadFactor = (1.0 * count)/numBuckets;
        if(loadFactor > 0.7)
        {
            rehash();
        }
    }

    V remove(string key)
    {
        int bucketIndex = getBucketIndex(key);
        MapNode<V>* head = buckets[bucketIndex];
        MapNode<V>* prev = NULL;
        while(head != NULL)
        {
            if(head->key == key)
            {
                if(prev == NULL)
                {
                    buckets[bucketIndex] = head->next;
                }
                else
                {
                    prev->next = head->next;
                }
                V val = head->value;
                count--;
                head->next = NULL;
                delete head;
                return val;
            }
            prev = head;
            head = head->next;
        }
        return 0;
    }

};
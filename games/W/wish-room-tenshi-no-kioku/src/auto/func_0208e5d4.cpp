#include "m2c.h"

extern "C" {
s32 func_020d0858(void *, const char *);
void *func_020dbbf4(u32 count, u32 size, u32 header, void (*ctor)(void), void (*dtor)(void));
void func_020dbe48(void *array, u32 size, u32 header, void (*dtor)(void));
void func_0208ec04(void);
void func_0208ec30(void);
void func_0208ec34(void);
void func_0208ecb4(void);
extern const char data_020fa6c0[];
extern const char data_020fa6cc[];
}

struct Record {
    f32 time;
    s32 unk_04[4];
};

struct Key {
    Record *value;
    f32 time;
};

struct Curve {
    Key *keys;
    s32 capacity;
    s32 count;

    void Clear() {
        func_020dbe48(keys, 8, 8, func_0208ec30);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }

    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020dbbf4(n, 8, 8, func_0208ecb4, 0);
        capacity = n;
    }

    void Insert(Record *value, f32 key) {
        Key *entries;
        s32 n;
        s32 low;
        s32 mid;
        s32 high;

        n = count;
        if (n == capacity) {
            return;
        }
        if (n <= 0) {
            low = 0;
        } else {
            low     = 0;
            entries = keys;
            high    = n - 1;
            if (key >= entries[high].time) {
                low = n;
            } else {
                while (low + 1 < high) {
                    mid = (low + high) >> 1;

                    if (!(key < entries[mid].time)) {
                        low = mid;
                    } else {
                        high = mid;
                    }
                }
            }
        }
        if (low < n) {
            if (key > keys[low].time) {
                low++;
            }
            for (s32 i = n - 1; i >= low; i--) {
                keys[i + 1] = keys[i];
            }
        }
        keys[low].time  = key;
        keys[low].value = value;
        count++;
    }
};

struct Track {
    Curve curves[3];
};

struct Entry {
    s32 unk_00;
    s32 count0;
    s32 count1;
    s32 count2;
    s32 unk_10;
    s32 offset0;
    s32 offset1;
    s32 offset2;
};

struct Header {
    s32 count;
    s32 unk_04[3];
};

struct Anim {
    u8 *data;
    u8 *unk_04;
    Header *header;
    Entry *entries;
    Track *tracks;
};

extern "C" s32 func_0208e5d4(Anim *self, u8 *data) {
    s32 count;
    Entry *entry;
    s32 i;

    if (func_020d0858(data, data_020fa6c0) != 0 && func_020d0858(data, data_020fa6cc) != 0) {
        return 0;
    }
    self->data    = data;
    self->unk_04  = data;
    self->header  = (Header *) (data + 0x20);
    self->entries = (Entry *) (data + 0x30);
    count         = self->header->count;
    self->tracks  = (Track *) func_020dbbf4(count, 0x24, 8, func_0208ec04, func_0208ec34);
    entry         = self->entries;
    for (i = 0; i < count; i++, entry++) {
        s32 count0 = entry->count0;
        s32 count1 = entry->count1;
        s32 count2 = entry->count2;

        if (count0 > 0) {
            Record *record;
            s32 j;

            self->tracks[i].curves[0].Reserve(count0);
            record = (Record *) ((u8 *) self->data + entry->offset0);
            for (j = 0; j < count0; j++, record++) {
                f32 key = record->time;

                self->tracks[i].curves[0].Insert(record, key);
            }
        }
        if (count1 > 0) {
            Record *record;
            s32 j;

            self->tracks[i].curves[1].Reserve(count1);
            record = (Record *) ((u8 *) self->data + entry->offset1);
            for (j = 0; j < count1; j++, record++) {
                f32 key = record->time;

                self->tracks[i].curves[1].Insert(record, key);
            }
        }
        if (count2 > 0) {
            Record *record;
            s32 j;

            self->tracks[i].curves[2].Reserve(count2);
            record = (Record *) ((u8 *) self->data + entry->offset2);
            for (j = 0; j < count2; j++, record++) {
                f32 key = record->time;

                self->tracks[i].curves[2].Insert(record, key);
            }
        }
    }
    return 1;
}

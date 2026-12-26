/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u8 animated;
    u8 type;
    u8 blend;
    u8 shift;
    u8 format;
    u8 stride;
    u8 before;
    u8 after;
    s32 start;
    s32 end;
    u32 count;
} Header;

typedef struct {
    u8 unk_00[0x14];
    Header *header;
    s32 *times;
    u8 *keys;
    u32 last;
} Curve;

typedef struct {
    int unk_00;
    Curve *curve;
    s32 *cache;
} Channel;

typedef struct {
    u8 format;
    u8 type;
    u8 blend;
    u8 shift;
    u8 *keys;
    s32 *times;
    int lastKey;
    u8 stride;
    u8 channelCount;
    u8 rotationCount;
    u8 valueCount;
    u32 key;
    s32 ratio;
    s32 time;
    s32 *from;
    s32 *to;
    s32 *values;
    s32 buffer[40];
    s32 *out;
} Blend;

typedef void (*ReadFn)(int key, int count);
typedef void (*BlendFn)(void);
typedef struct {
    BlendFn fn;
    int unk_04[2];
} BlendEntry;

extern Blend *data_020b8b9c;
extern const u8 data_0209fcec[][2];
extern const u8 data_0209fced[][2];
extern const ReadFn data_0209fcdc[];
extern const BlendEntry data_0209fd84[];
extern const BlendEntry data_0209fd88[];
extern const BlendEntry data_0209fd8c[];
s32 func_0200100c(s32 a, s32 b);
s32 func_02000e44(s32 a, s32 b);

static inline void Setup(Curve *curve, s32 *out) {
    data_020b8b9c->format        = curve->header->format;
    data_020b8b9c->type          = curve->header->type;
    data_020b8b9c->blend         = curve->header->blend;
    data_020b8b9c->shift         = curve->header->shift;
    data_020b8b9c->keys          = curve->keys;
    data_020b8b9c->times         = curve->times;
    data_020b8b9c->lastKey       = curve->header->count - 1;
    data_020b8b9c->stride        = curve->header->stride;
    data_020b8b9c->channelCount  = data_0209fcec[curve->header->type][0];
    data_020b8b9c->rotationCount = data_0209fced[curve->header->type][0];
    data_020b8b9c->valueCount    = data_020b8b9c->channelCount + data_020b8b9c->rotationCount * 2;
    data_020b8b9c->out           = out;
}

void func_020544a0(Channel *self, s32 *out, s32 time) {
    Blend work;
    Header *header;
    u8 mode;
    u32 index;
    u32 last;
    s32 cycles;
    int i;

    mode   = 0;
    index  = 0;
    last   = self->curve->last;
    header = self->curve->header;
    if (last != 0) {
        if (last == header->count) {
            last--;
        }
        last--;
    }
    cycles = 0;
    if (header->animated == 0 || header->count <= 1) {
        mode = 1;
    } else if (time < header->start) {
        switch (header->before) {
            case 0:
            case 5:
                mode = 1;
                break;
            case 1:
                if (self->curve->times[0] == self->curve->times[1]) {
                    mode = 1;
                } else {
                    mode = 3;
                }
                break;
            case 2: {
                s32 range = header->end - header->start;
                time      = range + func_0200100c(time - header->start, range);
                time += header->start;
                break;
            }
            case 3: {
                s32 range;
                time -= header->start;
                range  = header->end - header->start;
                cycles = -(func_02000e44(-time, range) >> 12) - 1;
                time -= range * cycles;
                time += header->start;
                break;
            }
            case 4: {
                s32 range  = header->end - header->start;
                s32 period = range * 2;
                time       = func_0200100c(time - header->start, period) + range * 2;
                if (time > period >> 1) {
                    time = period - time;
                }
                time += header->start;
                break;
            }
        }
    } else if (time >= header->end) {
        index = header->count;
        switch (header->after) {
            case 0:
            case 5:
                mode = 2;
                break;
            case 1:
                if (self->curve->times[header->count - 1] == self->curve->times[header->count - 2]) {
                    mode = 2;
                } else {
                    mode = 4;
                }
                break;
            case 2:
                time = func_0200100c(time - header->start, header->end - header->start);
                time += header->start;
                break;
            case 3: {
                s32 range = header->end - header->start;
                cycles    = func_02000e44(time - header->start, range) >> 12;
                time      = time - range * cycles;
                break;
            }
            case 4: {
                s32 period = (header->end - header->start) * 2;
                time       = func_0200100c(time - header->start, period);
                if (time > period >> 1) {
                    time = period - time;
                }
                time += header->start;
                break;
            }
        }
    }
    if (mode == 0) {
        u32 count  = header->count;
        s32 *times = self->curve->times;
        if (time >= times[count - 1]) {
            index = count;
            mode  = 2;
        } else if (time < times[0]) {
            mode  = 1;
            index = 0;
        } else {
            index = last + 1;
            if (index >= count || time < times[last]) {
                index = 0;
            }
            while (time >= times[index]) {
                index++;
            }
        }
    }
    data_020b8b9c = &work;
    Setup(self->curve, out);
    data_020b8b9c->key = index;
    if (data_020b8b9c->key != 0) {
        if (data_020b8b9c->key == header->count) {
            data_020b8b9c->key--;
        }
        data_020b8b9c->key--;
    }
    if (self->cache == 0) {
        data_020b8b9c->values = data_020b8b9c->buffer;
        data_0209fcdc[data_020b8b9c->format](data_020b8b9c->key, data_020b8b9c->valueCount * 2);
        data_020b8b9c->to = data_020b8b9c->from + data_020b8b9c->valueCount;
    } else {
        data_020b8b9c->values = self->cache;
        if (data_020b8b9c->key != last) {
            data_0209fcdc[data_020b8b9c->format](data_020b8b9c->key, data_020b8b9c->valueCount * 2);
            data_020b8b9c->to = data_020b8b9c->from + data_020b8b9c->valueCount;
        } else {
            data_020b8b9c->from = data_020b8b9c->values;
            data_020b8b9c->to   = data_020b8b9c->from + data_020b8b9c->valueCount;
        }
    }
    self->curve->last = index;
    switch (mode) {
        case 1:
            for (i = 0; i < data_020b8b9c->channelCount; i++) {
                data_020b8b9c->out[i] = data_020b8b9c->from[i];
            }
            break;
        case 2:
            for (i = 0; i < data_020b8b9c->channelCount; i++) {
                data_020b8b9c->out[i] = data_020b8b9c->to[i];
            }
            break;
        case 0:
            data_020b8b9c->time = time;
            data_0209fd84[data_020b8b9c->type].fn();
            break;
        case 3:
            data_020b8b9c->time = time;
            data_0209fd88[data_020b8b9c->type].fn();
            break;
        case 4:
            data_020b8b9c->time = time;
            data_0209fd8c[data_020b8b9c->type].fn();
            break;
    }
    if (cycles == 0) {
        return;
    }
    if (data_020b8b9c->blend >= 0x10) {
        return;
    }
    data_020b8b9c->values = data_020b8b9c->buffer;
    data_020b8b9c->key    = data_020b8b9c->lastKey;
    data_0209fcdc[data_020b8b9c->format](data_020b8b9c->key, data_020b8b9c->channelCount);
    data_020b8b9c->to = data_020b8b9c->from;
    data_020b8b9c->values += data_020b8b9c->channelCount;
    data_020b8b9c->key = 0;
    data_0209fcdc[data_020b8b9c->format](data_020b8b9c->key, data_020b8b9c->channelCount);
    for (i = 0; i < data_020b8b9c->channelCount; i++) {
        data_020b8b9c->out[i] += cycles * (data_020b8b9c->to[i] - data_020b8b9c->from[i]);
    }
}

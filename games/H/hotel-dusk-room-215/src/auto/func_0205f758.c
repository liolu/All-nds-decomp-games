#include "m2c.h"

typedef struct Key {
    f32 value;
    f32 time;
} Key;

typedef struct Curve {
    Key *keys;
    s32 capacity;
    s32 count;
} Curve;

typedef struct Banner {
    u8 pad_0[0xC];
    s16 state;
    s16 image;
    s16 frame;
    u8 pad_12[0x2A];
    Curve height;
    Curve slide;
} Banner;

void func_02084d54();
extern u8 data_020fe578[];

void func_0205f758(Banner *self, s32 pass) {
    f32 slide;
    s16 border;
    s32 y;
    s32 x;
    s16 frame;
    f32 time;
    f32 height;
    s32 count;
    s32 last;
    s32 low;
    s32 mid;
    f32 end;
    f32 start;
    s32 index;
    s32 next;
    Key *keys;
    f32 stop;
    f32 ratio;
    f32 base;
    int count2;
    int last2;
    s32 low2;
    f32 ratio2;
    s32 mid2;
    s32 index2;
    int next2;
    Key *keys2;
    f32 time2;
    f32 end2;
    f32 stop2;
    f32 start2;
    f32 base2;

    if (1 - pass != 0) {
        return;
    }
    if ((u16) (s16) (self->state - 5) > 1) {
        return;
    }
    frame  = self->frame;
    height = 0.0f;
    slide  = 0.0f;
    time   = (f32) frame;
    keys   = self->height.keys;
    if (keys != NULL) {
        count = self->height.count;
        if (count > 0) {
            last = count - 1;
            end  = keys[last].time;
            if (time <= keys[0].time) {
                height = keys[0].value;
            } else if (time >= end) {
                height = keys[last].value;
            } else {
                if (count <= 0) {
                    index = 0;
                } else {
                    low = 0;
                    if (time >= keys[last].time) {
                        index = count;
                    } else {
                        while (low + 1 < last) {
                            mid = (low + last) >> 1;
                            if (!(time < keys[mid].time)) {
                                low = mid;
                            } else {
                                last = mid;
                            }
                        }
                        index = low;
                    }
                }
                start  = keys[index].time;
                next   = index + 1;
                stop   = keys[next].time;
                ratio  = (time - start) / (stop - start);
                base   = keys[index].value;
                height = base + ratio * (keys[next].value - base);
            }
        }
    }
    time2 = (f32) frame;
    keys2 = self->slide.keys;
    if (keys2 != NULL) {
        count2 = self->slide.count;
        if (count2 > 0) {
            last2 = count2 - 1;
            end2  = keys2[last2].time;
            if (time2 <= keys2[0].time) {
                slide = keys2[0].value;
            } else if (time2 >= end2) {
                slide = keys2[last2].value;
            } else {
                if (count2 <= 0) {
                    index2 = 0;
                } else {
                    low2 = 0;
                    if (time2 >= keys2[last2].time) {
                        index2 = count2;
                    } else {
                        while (low2 + 1 < last2) {
                            mid2 = (low2 + last2) >> 1;
                            if (!(time2 < keys2[mid2].time)) {
                                low2 = mid2;
                            } else {
                                last2 = mid2;
                            }
                        }
                        index2 = low2;
                    }
                }
                next2  = index2 + 1;
                start2 = keys2[index2].time;
                stop2  = keys2[next2].time;
                ratio2 = (time2 - start2) / (stop2 - start2);
                base2  = keys2[index2].value;
                slide  = base2 + ratio2 * (keys2[next2].value - base2);
            }
        }
    }
    border = frame < 0x1C ? 1 : 0;
    x      = (s32) slide;
    y      = (s32) height;
    func_02084d54(data_020fe578, 9, 2, x, 0x10 - y, 0xC0, (s32) (2.0f * height) - border, 0, 0, 0xC0, 0x20, 0xB33, 0x1F, 0xB,
                  0x7FFF, 0, -1);
}

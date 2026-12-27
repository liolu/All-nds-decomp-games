#include "m2c.h"
extern void func_02001750(u8 *, s32, s32, s32);
extern void func_02001970(u8 *, s32);
extern void func_02001bec(u8 *, s32, s32, s32, s32);
extern void func_02001c80(u8 *, s32);
extern void func_02001b14(u8 *, s32);
extern void func_02001cfc(u8 *, s32);
extern const u16 data_02147c3c[];

void func_020015dc(u8 *self, s32 id, s32 a, s32 b) {
    s32 v;
    *(u16 *) (self + 0x804) = a;
    *(s32 *) (self + 0x808) = 0;
    v                       = data_02147c3c[id];
    *(s32 *) (self + 0x80C) = 0;
    if (id < 0x44) {
        func_02001750(self, v & 0x3FF, v >> 10, a);
    } else if (id < 0x59) {
        func_02001970(self, v);
    } else if (id < 0x5C) {
        func_02001750(self, v & 0x3FF, v >> 10, a);
    } else if (id < 0x6E) {
        func_02001970(self, v);
    } else if (id < 0x221) {
        func_02001bec(self, v & 0x3FF, v >> 10, a, b);
    } else if (id < 0x227) {
        func_02001c80(self, v);
    } else if (id < 0x22D) {
        func_02001bec(self, v & 0x3FF, v >> 10, a, b);
    } else if (id < 0x237) {
        func_02001b14(self, v);
    } else if (id < 0x250) {
        func_02001bec(self, v & 0x3FF, v >> 10, a, b);
    } else {
        func_02001cfc(self, v);
    }
}

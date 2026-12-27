#include "m2c.h"
extern void func_02001690(u8 *, s32, s32, s32);
extern void func_020018b0(u8 *, s32);
extern void func_02001b2c(u8 *, s32, s32, s32, s32);
extern void func_02001bc0(u8 *, s32);
extern void func_02001a54(u8 *, s32);
extern void func_02001c3c(u8 *, s32);
extern const u16 data_0214f72c[];

void func_0200151c(u8 *self, s32 id, s32 a, s32 b) {
    s32 v;
    *(u16 *) (self + 0x804) = a;
    *(s32 *) (self + 0x808) = 0;
    v                       = data_0214f72c[id];
    *(s32 *) (self + 0x80C) = 0;
    if (id < 0x44) {
        func_02001690(self, v & 0x3FF, v >> 10, a);
    } else if (id < 0x59) {
        func_020018b0(self, v);
    } else if (id < 0x5C) {
        func_02001690(self, v & 0x3FF, v >> 10, a);
    } else if (id < 0x6E) {
        func_020018b0(self, v);
    } else if (id < 0x221) {
        func_02001b2c(self, v & 0x3FF, v >> 10, a, b);
    } else if (id < 0x227) {
        func_02001bc0(self, v);
    } else if (id < 0x22D) {
        func_02001b2c(self, v & 0x3FF, v >> 10, a, b);
    } else if (id < 0x237) {
        func_02001a54(self, v);
    } else if (id < 0x250) {
        func_02001b2c(self, v & 0x3FF, v >> 10, a, b);
    } else {
        func_02001c3c(self, v);
    }
}

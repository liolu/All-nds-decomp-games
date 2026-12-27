#include "m2c.h"
typedef struct {
    void *vt;
    s32 x;
} K;
extern u8 *data_021c0e20;
extern u8 data_0217858c[], data_021785c0[], data_021785ec[], data_02178620[], data_02178654[];
extern void func_0202266c(void *, void *, s32);
void func_0201ea2c(u8 *self) {
    s32 v = *(u8 *) (data_021c0e20 + 0x8e60);
    if (v == 2) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_0217858c;
        func_0202266c(self + 0x23b4, &k, 0);
    } else if (v == 3) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_021785c0;
        func_0202266c(self + 0x23b4, &k, 0);
    } else if (v == 4) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_021785ec;
        func_0202266c(self + 0x23b4, &k, 0);
    } else if (v == 5) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02178620;
        func_0202266c(self + 0x23b4, &k, 0);
    } else if (v == 1) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02178654;
        func_0202266c(self + 0x23b4, &k, 0);
    }
}

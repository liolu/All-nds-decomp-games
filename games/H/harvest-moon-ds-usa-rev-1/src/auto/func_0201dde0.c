#include "m2c.h"
typedef struct {
    void *vt;
    s32 x;
} K;
extern u8 *data_021cba20;
extern u8 data_02182c50[], data_02182c84[], data_02182cb0[], data_02182ce4[], data_02182d18[];
extern void func_020219fc(void *, void *, s32);
void func_0201dde0(u8 *self) {
    s32 v = *(u8 *) (data_021cba20 + 0x8e60);
    if (v == 2) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02182c50;
        func_020219fc(self + 0x23b4, &k, 0);
    } else if (v == 3) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02182c84;
        func_020219fc(self + 0x23b4, &k, 0);
    } else if (v == 4) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02182cb0;
        func_020219fc(self + 0x23b4, &k, 0);
    } else if (v == 5) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02182ce4;
        func_020219fc(self + 0x23b4, &k, 0);
    } else if (v == 1) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02182d18;
        func_020219fc(self + 0x23b4, &k, 0);
    }
}

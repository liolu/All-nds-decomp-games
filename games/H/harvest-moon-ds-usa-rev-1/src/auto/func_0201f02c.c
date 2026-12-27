#include "m2c.h"
typedef struct {
    void *vt;
    s32 x;
} K;
extern u8 *data_021cba20;
extern u8 data_02182d3c[], data_02182d5c[], data_02182d74[], data_02182d94[], data_02182db4[], data_02182dd4[],
    data_02182df4[], data_02182e18[], data_02182e38[], data_02182e68[], data_02182e8c[], data_02182eb0[], data_02182ed4[],
    data_02182f04[], data_02182f24[], data_02182f48[], data_02182f74[], data_02182f90[], data_02182fa8[], data_02182fc8[];
extern void func_020219fc(void *, void *, s32);
void func_0201f02c(u8 *self) {
    s32 v = *(u8 *) (data_021cba20 + 0x8e60);
    if (v == 2) {
        switch (*(s32 *) (self + 4)) {
            case 0x61: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182d3c;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182d5c;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182d74;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182d94;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
        }
    } else if (v == 3) {
        switch (*(s32 *) (self + 4)) {
            case 0x61: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182db4;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182dd4;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182df4;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182e18;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
        }
    } else if (v == 4) {
        switch (*(s32 *) (self + 4)) {
            case 0x61: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182e38;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182e68;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182e8c;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182eb0;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
        }
    } else if (v == 5) {
        switch (*(s32 *) (self + 4)) {
            case 0x61: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182ed4;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182f04;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182f24;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182f48;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
        }
    } else if (v == 1) {
        switch (*(s32 *) (self + 4)) {
            case 0x61: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182f74;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182f90;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182fa8;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02182fc8;
                func_020219fc(self + 0x23b4, &k, 0);
                break;
            }
        }
    }
}

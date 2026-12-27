#include "m2c.h"
typedef struct {
    void *vt;
    s32 x;
} K;
extern u8 *data_021c0e20;
extern u8 data_02178678[], data_021786a4[], data_021786c8[], data_021786f4[], data_02178720[], data_02178740[],
    data_02178760[], data_02178784[], data_021787a4[], data_021787c8[], data_021787ec[], data_02178810[], data_02178834[],
    data_02178864[], data_02178884[], data_021788a8[], data_021788d4[], data_021788f0[], data_02178908[], data_02178928[];
extern void func_0202266c(void *, void *, s32);
void func_0201fc78(u8 *self) {
    s32 v = *(u8 *) (data_021c0e20 + 0x8e60);
    if (v == 2) {
        switch (*(s32 *) (self + 4)) {
            case 0x61: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178678;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021786a4;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021786c8;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021786f4;
                func_0202266c(self + 0x23b4, &k, 0);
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
                k.vt   = data_02178720;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178740;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178760;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178784;
                func_0202266c(self + 0x23b4, &k, 0);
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
                k.vt   = data_021787a4;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021787c8;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021787ec;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178810;
                func_0202266c(self + 0x23b4, &k, 0);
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
                k.vt   = data_02178834;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178864;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178884;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021788a8;
                func_0202266c(self + 0x23b4, &k, 0);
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
                k.vt   = data_021788d4;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021788f0;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178908;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02178928;
                func_0202266c(self + 0x23b4, &k, 0);
                break;
            }
        }
    }
}

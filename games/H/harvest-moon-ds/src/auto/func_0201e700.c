#include "m2c.h"
typedef struct {
    void *vt;
    s32 x;
} K;
extern u8 *data_021c8c5c;
extern u8 data_021800c0[], data_021800e0[], data_021800f8[], data_02180118[], data_02180138[], data_02180158[],
    data_02180178[], data_0218019c[], data_021801bc[], data_021801ec[], data_02180210[], data_02180234[], data_02180258[],
    data_02180288[], data_021802a8[], data_021802cc[], data_021802f8[], data_02180314[], data_0218032c[], data_0218034c[];
extern void func_020210c8(void *, void *, s32);
void func_0201e700(u8 *self) {
    s32 v = *(u8 *) (data_021c8c5c + 0x8e5c);
    if (v == 2) {
        switch (*(s32 *) (self + 4)) {
            case 0x61: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021800c0;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021800e0;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021800f8;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02180118;
                func_020210c8(self + 0x23b4, &k, 0);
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
                k.vt   = data_02180138;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02180158;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02180178;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_0218019c;
                func_020210c8(self + 0x23b4, &k, 0);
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
                k.vt   = data_021801bc;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021801ec;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02180210;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02180234;
                func_020210c8(self + 0x23b4, &k, 0);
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
                k.vt   = data_02180258;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02180288;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021802a8;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_021802cc;
                func_020210c8(self + 0x23b4, &k, 0);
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
                k.vt   = data_021802f8;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x62: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_02180314;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x63: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_0218032c;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
            case 0x64: {
                K k;
                s32 *b = (s32 *) &k;
                b[0]   = 0;
                b[1]   = 0;
                k.vt   = data_0218034c;
                func_020210c8(self + 0x23b4, &k, 0);
                break;
            }
        }
    }
}

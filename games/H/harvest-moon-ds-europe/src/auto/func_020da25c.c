#include "m2c.h"
extern s16 data_02155024[];
extern s16 data_02155054[];
extern s16 data_02155084[];
extern s16 data_021550b4[];
extern s16 data_021550e4[];
extern s16 data_02155114[];
extern s16 data_02155144[];
extern s16 data_02155174[];
extern s16 data_021551a4[];
extern s16 data_021551d4[];
extern s16 data_02155204[];
extern s16 data_02155234[];
extern s16 data_02155264[];
extern s16 data_02155294[];
extern s16 data_021552c4[];
extern s16 data_021552f4[];
extern s8 data_02154e50[];
extern s8 data_02154e5c[];
extern s8 data_02154e68[];
extern s8 data_02154e74[];
extern s8 data_02154e80[];
extern s8 data_02154e8c[];
extern s8 data_02154e98[];
extern s32 data_021c0e20;
extern s8 *func_020ea0b0(s8 *);
void func_020da25c(s8 *arg0, u32 arg1, s32 arg2) {
    s16 a;
    s16 b;
    s8 c;
    s32 t;
    s8 *p;
    t = (*(s32 *) (arg0 + 4) - 0x53) * 0xC + (data_021c0e20 + 0x5A54);
    c = 0;
    if (*(u8 *) (t + 1) == 4) {
        switch (arg1) {
            default:
                break;
            case 2:
                a = *(s16 *) ((s8 *) data_02155234 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155234 + (arg2 + 1) * 2);
                c = data_02154e68[arg2 >> 1];
                break;
            case 3:
                a = *(s16 *) ((s8 *) data_02155264 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155264 + (arg2 + 1) * 2);
                c = data_02154e74[arg2 >> 1];
                break;
            case 6:
                a = *(s16 *) ((s8 *) data_02155294 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155294 + (arg2 + 1) * 2);
                c = data_02154e80[arg2 >> 1];
                break;
            case 7:
                a = *(s16 *) ((s8 *) data_02155204 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155204 + (arg2 + 1) * 2);
                c = data_02154e5c[arg2 >> 1];
                break;
            case 9:
                a = *(s16 *) ((s8 *) data_021551d4 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_021551d4 + (arg2 + 1) * 2);
                c = data_02154e50[arg2 >> 1];
                break;
            case 8:
                a = *(s16 *) ((s8 *) data_021552c4 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_021552c4 + (arg2 + 1) * 2);
                c = data_02154e8c[arg2 >> 1];
                break;
            case 4:
                a = *(s16 *) ((s8 *) data_021552f4 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_021552f4 + (arg2 + 1) * 2);
                c = data_02154e98[arg2 >> 1];
                break;
        }
    } else {
        switch (arg1) {
            default:
                break;
            case 1:
                a = *(s16 *) ((s8 *) data_02155024 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155024 + (arg2 + 1) * 2);
                break;
            case 2:
                a = *(s16 *) ((s8 *) data_02155054 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155054 + (arg2 + 1) * 2);
                break;
            case 3:
                a = *(s16 *) ((s8 *) data_02155084 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155084 + (arg2 + 1) * 2);
                break;
            case 6:
                a = *(s16 *) ((s8 *) data_021550b4 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_021550b4 + (arg2 + 1) * 2);
                break;
            case 7:
                a = *(s16 *) ((s8 *) data_021550e4 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_021550e4 + (arg2 + 1) * 2);
                break;
            case 9:
                a = *(s16 *) ((s8 *) data_02155114 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155114 + (arg2 + 1) * 2);
                break;
            case 0:
                a = *(s16 *) ((s8 *) data_02155144 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155144 + (arg2 + 1) * 2);
                break;
            case 4:
                a = *(s16 *) ((s8 *) data_02155174 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_02155174 + (arg2 + 1) * 2);
                break;
            case 8:
                a = *(s16 *) ((s8 *) data_021551a4 + arg2 * 2);
                b = *(s16 *) ((s8 *) data_021551a4 + (arg2 + 1) * 2);
                break;
        }
    }
    p                      = func_020ea0b0(arg0);
    *(s16 *) p             = a;
    *(s16 *) (p + 2)       = b;
    *(s8 *) (t + 0xB)      = c;
    *(s32 *) (arg0 + 0x68) = 0;
    *(s32 *) (arg0 + 0x6C) = 0;
}

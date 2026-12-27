#include "m2c.h"
extern s16 data_0215fafc[];
extern s16 data_0215fb2c[];
extern s16 data_0215fb5c[];
extern s16 data_0215fb8c[];
extern s16 data_0215fbbc[];
extern s16 data_0215fbec[];
extern s16 data_0215fc1c[];
extern s16 data_0215fc4c[];
extern s16 data_0215fc7c[];
extern s16 data_0215fcac[];
extern s16 data_0215fcdc[];
extern s16 data_0215fd0c[];
extern s16 data_0215fd3c[];
extern s16 data_0215fd6c[];
extern s16 data_0215fd9c[];
extern s16 data_0215fdcc[];
extern s8 data_0215f928[];
extern s8 data_0215f934[];
extern s8 data_0215f940[];
extern s8 data_0215f94c[];
extern s8 data_0215f958[];
extern s8 data_0215f964[];
extern s8 data_0215f970[];
extern s32 data_021cba20;
extern s8 *func_020f5038(s8 *);
void func_020e51a4(s8 *arg0, u32 arg1, s32 arg2) {
    s16 a;
    s16 b;
    s8 c;
    s32 t;
    s8 *p;
    t = (*(s32 *) (arg0 + 4) - 0x53) * 0xC + (data_021cba20 + 0x5A54);
    c = 0;
    if (*(u8 *) (t + 1) == 4) {
        switch (arg1) {
            default:
                break;
            case 2:
                a = *(s16 *) ((s8 *) data_0215fd0c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fd0c + (arg2 + 1) * 2);
                c = data_0215f940[arg2 >> 1];
                break;
            case 3:
                a = *(s16 *) ((s8 *) data_0215fd3c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fd3c + (arg2 + 1) * 2);
                c = data_0215f94c[arg2 >> 1];
                break;
            case 6:
                a = *(s16 *) ((s8 *) data_0215fd6c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fd6c + (arg2 + 1) * 2);
                c = data_0215f958[arg2 >> 1];
                break;
            case 7:
                a = *(s16 *) ((s8 *) data_0215fcdc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fcdc + (arg2 + 1) * 2);
                c = data_0215f934[arg2 >> 1];
                break;
            case 9:
                a = *(s16 *) ((s8 *) data_0215fcac + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fcac + (arg2 + 1) * 2);
                c = data_0215f928[arg2 >> 1];
                break;
            case 8:
                a = *(s16 *) ((s8 *) data_0215fd9c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fd9c + (arg2 + 1) * 2);
                c = data_0215f964[arg2 >> 1];
                break;
            case 4:
                a = *(s16 *) ((s8 *) data_0215fdcc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fdcc + (arg2 + 1) * 2);
                c = data_0215f970[arg2 >> 1];
                break;
        }
    } else {
        switch (arg1) {
            default:
                break;
            case 1:
                a = *(s16 *) ((s8 *) data_0215fafc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fafc + (arg2 + 1) * 2);
                break;
            case 2:
                a = *(s16 *) ((s8 *) data_0215fb2c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fb2c + (arg2 + 1) * 2);
                break;
            case 3:
                a = *(s16 *) ((s8 *) data_0215fb5c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fb5c + (arg2 + 1) * 2);
                break;
            case 6:
                a = *(s16 *) ((s8 *) data_0215fb8c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fb8c + (arg2 + 1) * 2);
                break;
            case 7:
                a = *(s16 *) ((s8 *) data_0215fbbc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fbbc + (arg2 + 1) * 2);
                break;
            case 9:
                a = *(s16 *) ((s8 *) data_0215fbec + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fbec + (arg2 + 1) * 2);
                break;
            case 0:
                a = *(s16 *) ((s8 *) data_0215fc1c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fc1c + (arg2 + 1) * 2);
                break;
            case 4:
                a = *(s16 *) ((s8 *) data_0215fc4c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fc4c + (arg2 + 1) * 2);
                break;
            case 8:
                a = *(s16 *) ((s8 *) data_0215fc7c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215fc7c + (arg2 + 1) * 2);
                break;
        }
    }
    p                      = func_020f5038(arg0);
    *(s16 *) p             = a;
    *(s16 *) (p + 2)       = b;
    *(s8 *) (t + 0xB)      = c;
    *(s32 *) (arg0 + 0x68) = 0;
    *(s32 *) (arg0 + 0x6C) = 0;
}

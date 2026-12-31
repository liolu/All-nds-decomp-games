/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202abf8(void *, s32);
s32 func_02040d20(void *, s32);
s32 func_02044678(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0206c564(s32, s32);
void func_02059624(s32, s32);
void func_0202ae80(void *, s32);
s32 func_0206e4ec(void *, s32);
s32 func_02008a40(s32, void *, void *, s32);
void func_0205cf7c(s32, s32, s32, s32);
extern M2C_UNK data_020940d0;
extern M2C_UNK data_02094114;
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1a60;


s32 func_020489d4(void *arg0) {
    s32 type = func_0202abf8(arg0, 0);
    s32 id = func_0202abf8(arg0, 1);
    s32 a = func_0202abf8(arg0, 2);
    s32 b = func_0202abf8(arg0, 3);
    s32 size = func_0202abf8(arg0, 4);
    s32 result = -1;
    s32 obj;
    s32 kind;
    s32 x;
    s32 y;

    if (func_02040d20(&data_021c0570, id) == 0) {
        if (size == 0) {
            size = 0x20;
        }
        switch (type) {
        case 1:
            kind = 2;
            break;
        case 2:
            kind = 1;
            break;
        case 0:
        default:
            kind = 0;
            break;
        }
        x = ((size >> 16) & 0xFFFF) << 12;
        y = (size & 0xFFFF) << 12;
        switch (kind) {
        case 0:
            result = func_02044678(&data_021c0648, 0, 0xFB0, 0xFAE, 0xFAF, 0xFB2, x, y, a, 2);
            break;
        case 1:
        case 2:
            result = func_02044678(&data_021c0648, kind, 0xFB0, 0xFAE, 0xFB1, 0xFB2, x, y, a, 2);
            break;
        }
        if (b > 0) {
            obj = func_02040d20(&data_021c0570, result);
            func_0206c564(obj, b << 12);
            func_02059624(obj, 0);
        }
        func_0202ae80(arg0, result);
    } else {
        obj = func_02040d20(&data_021c0570, id);
        if (func_0206e4ec(&data_021c1a60, obj) == 1) {
            if (obj != 0) {
                obj = func_02008a40(obj, &data_020940d0, &data_02094114, -1);
            }
            func_0205cf7c(obj, a, size, b);
        }
        func_0202ae80(arg0, id);
    }
    return 1;
}

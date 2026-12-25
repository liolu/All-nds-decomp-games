/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02053190();
void func_02052f14();
extern void *data_020b8b98;

s32 func_ov002_020cf380(void *arg0) {
    s32 result;
    s32 t;
    void *obj;
    s32 b;
    s32 v;

    result                       = 0;
    t                            = M2C_FIELD(arg0, s32 *, 0x34) + (M2C_FIELD(data_020b8b98, u16 *, 0x6C) << 0xC);
    M2C_FIELD(arg0, s32 *, 0x34) = t;
    if (func_02053190(M2C_FIELD(arg0, void **, 0x1C)) < t) {
        result = 1;
    }
    if (result == 0) {
        obj = M2C_FIELD(arg0, void **, 0x1C);
        v   = (M2C_FIELD(obj, s32 *, 0x8) & 1) != 0;
        if (v != 0 && (v = M2C_FIELD(obj, s32 *, 0xC)) != 0) {
            func_02052f14(obj, t, 0);
        } else {
            result = 1;
        }
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x23) != 1) {
            b                           = M2C_FIELD(arg0, u8 *, 0x24) - 1;
            M2C_FIELD(arg0, u8 *, 0x24) = b;
            if ((b & 0xFF) != 0) {
                result                       = 0;
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
            }
        } else if (M2C_FIELD(arg0, u8 *, 0x25) == 0xB) {
            result                       = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        if (M2C_FIELD(arg0, u8 *, 0x25) == 2) {
            b = M2C_FIELD(arg0, u8 *, 0x26);
            if (b != 0) {
                M2C_FIELD(arg0, u8 *, 0x26) = b - 1;
                result                      = 0;
            } else {
                result = 1;
            }
        }
    }
    return result;
}

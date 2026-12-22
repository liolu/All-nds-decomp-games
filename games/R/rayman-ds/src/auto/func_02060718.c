/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_01fface8();    /* extern */

void func_02060718(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg1, s32 *, 0xC),
                      M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg2, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 4) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg1, s32 *, 0x10),
                      M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg2, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg1, s32 *, 0x14),
                      M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(arg2, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0xC) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0xC),
                      M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x10) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10),
                      M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x14),
                      M2C_FIELD(arg2, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x18) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0xC),
                      M2C_FIELD(arg2, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg2, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x1C) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x10),
                      M2C_FIELD(arg2, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg2, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x14),
                      M2C_FIELD(arg2, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(arg2, s32 *, 0x20));
}

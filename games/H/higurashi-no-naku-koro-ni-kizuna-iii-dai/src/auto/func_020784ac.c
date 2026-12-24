#include "m2c.h"

void func_02006564();
void func_020566fc();
void func_020993a0();
s32 func_0209a258();
void func_0207e410();
s32 func_0207e440();
extern void *data_020ef5d4;
extern M2C_UNK data_02111558;
void func_020784ac(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    int new_var;
    func_02006564(0, &data_02111558, 0x200);
    func_020566fc();
    func_020993a0(0);
    new_var = 0xFFFFF8F8;
    switch (arg0) {
        case 0:
            *((s8 *) (((s8 *) data_020ef5d4) + 0x38))  = 0;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x39))  = 0;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x26)) = 0x51;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x28)) = 0x1C20;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x35))  = 2;
            *((s8 *) (((s8 *) data_020ef5d4) + 0xF))   = 0xB;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x3A))  = 1;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x3C))  = 0;
            *((s32 *) (((s8 *) data_020ef5d4) + 0x18)) = -1;
            if (func_0209a258(1)) {
                *((s8 *) (((s8 *) data_020ef5d4) + 0x34)) = 1;
            }
            break;

        case 1:
            *((s8 *) (((s8 *) data_020ef5d4) + 0x38))  = 0;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x39))  = 1;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x26)) = 0x22;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x28)) = 0x1518;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x35))  = 1;
            *((s8 *) (((s8 *) data_020ef5d4) + 0xF))   = 1;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x3A))  = 0;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x3C))  = 0;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x2E)) = 0x1C20;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x30)) = -0x708;
            *((s32 *) (((s8 *) data_020ef5d4) + 0x18)) = -1;
            if (func_0209a258(4) != 0) {
                *((s8 *) (((s8 *) data_020ef5d4) + 0x34)) = 1;
            }
            break;

        case 2:
            *((s8 *) (((s8 *) data_020ef5d4) + 0x38))  = 0;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x39))  = 2;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x26)) = 0x50;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x28)) = 0x1950;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x35))  = 2;
            *((s8 *) (((s8 *) data_020ef5d4) + 0xF))   = 1;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x3A))  = 0;
            *((s8 *) (((s8 *) data_020ef5d4) + 0x3C))  = 0;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x2E)) = 0x1C20;
            *((s16 *) (((s8 *) data_020ef5d4) + 0x30)) = new_var;
            *((s32 *) (((s8 *) data_020ef5d4) + 0x18)) = (s32) (new_var >> 0xB);
            if (func_0209a258(8)) {
                *((s8 *) (((s8 *) data_020ef5d4) + 0x34)) = 1;
            }
            break;
    }

    *((s8 *) (((s8 *) data_020ef5d4) + 0)) = arg1;
    *((s8 *) (((s8 *) data_020ef5d4) + 1)) = arg2;
    *((s8 *) (((s8 *) data_020ef5d4) + 2)) = arg3;
    func_0207e410();
    func_0207e440(4, 6, 0xB);
}

/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0209d6c4(void *);                      /* extern */
M2C_UNK func_020a5648(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0209d628(void *arg0) {
    func_020a5648(arg0 + 0x68, 0, 5);
    func_020a5648(arg0 + 0x6D, 0, 0xF);
    func_020a5648(arg0 + 0x38, 0, 0x10);
    func_020a5648(arg0 + 0x48, 0, 0x10);
    M2C_FIELD(arg0, s32 *, 0x20)  = 0;
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 0x58)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3B8) = 0;
    func_0209d6c4(arg0);
    func_020a5648(arg0 + 0x94, 0, 0x20);
    func_020a5648(arg0 + 0xB4, 0, 0x140);
}

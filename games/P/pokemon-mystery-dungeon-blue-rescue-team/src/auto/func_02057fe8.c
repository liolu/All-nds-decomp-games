/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02001ff8();                           /* extern */
M2C_UNK func_020024d0();              /* extern */
s32 func_02002f88();                                /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_02057f2c();                     /* extern */
M2C_UNK func_02083bd8();           /* extern */
extern void *data_020e0650;
extern M2C_UNK data_02132f30;
extern M2C_UNK data_02133188;

s32 func_02057fe8(s32 arg0, s8 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0                              = func_02022188(0x84, 8);
    data_020e0650                        = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x10)      = arg0;
    M2C_FIELD(data_020e0650, s32 *, 0xC) = 0;
    M2C_FIELD(data_020e0650, s8 *, 8)    = arg1;
    func_02083bd8(&data_02132f30, M2C_FIELD(data_020e0650, void **, 0x10));
    func_020024d0(&data_02133188, func_02002f88());
    M2C_FIELD(data_020e0650, void **, 0x14) = func_02001ff8(M2C_FIELD(M2C_FIELD(data_020e0650, void **, 0x10), s16 *, 0x18));
    M2C_FIELD(data_020e0650, s32 *, 0x18)   = 0;
    M2C_FIELD(data_020e0650, s8 *, 0x20)    = 0;
    M2C_FIELD(data_020e0650, s8 *, 0x21)    = 0;
    M2C_FIELD(data_020e0650, s8 *, 0x22)    = 0;
    M2C_FIELD(data_020e0650, s16 *, 0x1C)   = 2;
    M2C_FIELD(data_020e0650, s16 *, 0x1E)   = 8;
    temp_r0_2                               = M2C_FIELD(data_020e0650, void **, 0x14);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(data_020e0650, s32 *, 0x18) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
    }
    func_02057f2c(0);
    return 1;
}

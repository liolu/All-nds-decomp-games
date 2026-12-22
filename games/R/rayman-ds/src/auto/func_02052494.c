/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201b7b0();                            /* extern */
M2C_UNK func_0201b7c4();                            /* extern */
M2C_UNK func_0201b828();                         /* extern */
M2C_UNK func_0201b87c();                         /* extern */
s32 *func_020463cc();                        /* extern */
M2C_UNK func_020464ec();                            /* extern */
M2C_UNK func_02046500();                            /* extern */
M2C_UNK func_0205b948();                         /* extern */
M2C_UNK func_02067c44();                     /* extern */
M2C_UNK func_02067cbc();                /* extern */
M2C_UNK func_02079f90();                         /* extern */
void *func_0207b1d8();         /* extern */
M2C_UNK func_0207bc2c();                      /* extern */
M2C_UNK func_0208e69c(); /* extern */
M2C_UNK func_02092308();                            /* extern */
M2C_UNK func_0209231c();                            /* extern */
M2C_UNK func_02092374();                         /* extern */
M2C_UNK func_020923c8();                         /* extern */
M2C_UNK func_020a44d0();                         /* extern */
M2C_UNK func_020a4530();                         /* extern */
extern u8 data_020b7724;
extern s32 *data_020c35b4;
extern s32 *data_020c35b8;
extern M2C_UNK data_020cff18;

void func_02052494(u16 arg0) {
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    u16 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0   = func_0207b1d8(0x8F, arg0, 4);
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 2);
    if (temp_r0_2 != 0x92) {
        if (temp_r0_2 == 0x93) {
            temp_r0_3 = func_0207b1d8(0x93, M2C_FIELD(temp_r0, u16 *, 0), 0x18);
            func_0201b828(M2C_FIELD(temp_r0_3, s32 *, 0));
            func_0201b7b0();
            func_02067cbc(1, M2C_FIELD(temp_r0_3, s32 *, 4));
            func_02067c44(1);
            func_02067cbc(3, M2C_FIELD(temp_r0_3, s32 *, 8));
            func_02092374(M2C_FIELD(temp_r0_3, s32 *, 0xC));
            func_02092308();
            func_0208e69c(1, data_020b7724, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b7724 * 4))),
                          M2C_FIELD(temp_r0_3, s32 *, 0x14), 0x186A0, 4, 0xD);
            func_020464ec();
            func_020a44d0(M2C_FIELD(temp_r0_3, s32 *, 0x10));
            func_0207bc2c(temp_r0_3);
        }
    } else {
        temp_r0_4 = func_0207b1d8(0x92, M2C_FIELD(temp_r0, u16 *, 0), 0x20);
        func_0208e69c(0, data_020b7724, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b7724 * 4))),
                      M2C_FIELD(temp_r0_4, s32 *, 0x14), 0x186A0, 4, 0xD);
        func_02046500();
        func_020a4530(M2C_FIELD(temp_r0_4, s32 *, 0x10));
        func_0201b87c(M2C_FIELD(temp_r0_4, s32 *, 0));
        func_0201b7c4();
        func_02067cbc(0, M2C_FIELD(temp_r0_4, s32 *, 4));
        func_02067c44(0);
        func_02067cbc(2, M2C_FIELD(temp_r0_4, s32 *, 8));
        func_02079f90(M2C_FIELD(temp_r0_4, s32 *, 0x1C));
        func_0205b948(M2C_FIELD(temp_r0_4, s32 *, 0x18));
        func_020923c8(M2C_FIELD(temp_r0_4, s32 *, 0xC));
        func_0209231c();
        func_0207bc2c(temp_r0_4);
        temp_r0_5                             = func_020463cc(0xC);
        data_020c35b8                         = temp_r0_5;
        *temp_r0_5                            = 0;
        M2C_FIELD(data_020c35b8, s32 *, 4)    = 0;
        M2C_FIELD(data_020c35b8, s32 *, 8)    = 0;
        temp_r0_6                             = func_020463cc(0x24);
        data_020c35b4                         = temp_r0_6;
        *temp_r0_6                            = 0x1000;
        M2C_FIELD(data_020c35b4, s32 *, 4)    = 0;
        M2C_FIELD(data_020c35b4, s32 *, 8)    = 0;
        M2C_FIELD(data_020c35b4, s32 *, 0xC)  = 0;
        M2C_FIELD(data_020c35b4, s32 *, 0x10) = 0x1000;
        M2C_FIELD(data_020c35b4, s32 *, 0x14) = 0;
        M2C_FIELD(data_020c35b4, s32 *, 0x18) = 0;
        M2C_FIELD(data_020c35b4, s32 *, 0x1C) = 0;
        M2C_FIELD(data_020c35b4, s32 *, 0x20) = 0x1000;
    }
    func_0207bc2c(temp_r0);
}

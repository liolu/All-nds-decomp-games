/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001964();                                /* extern */
M2C_UNK func_0202c820();                            /* extern */
M2C_UNK func_0202ca08(M2C_UNK);                     /* extern */
extern void *data_020d6014;

void func_0202c880(void *arg0) {
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_5;
    s16 temp_r0_7;
    s16 temp_r2_2;
    s32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_6;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 temp_r1_5;
    u8 temp_r1_6;
    u8 temp_r2;

    temp_r0 = func_02001964();
    temp_r1 = M2C_FIELD(arg0, u8 *, 0);
    if (temp_r0 < (s32) temp_r1) {
        temp_r0_2 = func_02001964();
        temp_r1_2 = M2C_FIELD(arg0, u8 *, 6);
        if (temp_r0_2 < (s32) temp_r1_2) {
            func_0202ca08(8);
        } else {
            temp_r1_3 = M2C_FIELD(arg0, u8 *, 7);
            temp_r0_3 = temp_r0_2 - temp_r1_2;
            if ((s32) temp_r0_3 < (s32) temp_r1_3) {
                func_0202ca08(9);
            } else if ((s32) (s16) (temp_r0_3 - temp_r1_3) < (s32) M2C_FIELD(arg0, u8 *, 8)) {
                func_0202ca08(0x13);
            } else {
                func_0202c820();
            }
        }
    } else {
        temp_r1_4 = M2C_FIELD(arg0, u8 *, 1);
        temp_r0_4 = temp_r0 - temp_r1;
        if ((s32) temp_r0_4 < (s32) temp_r1_4) {
            func_0202ca08(0xA);
        } else {
            temp_r1_5 = M2C_FIELD(arg0, u8 *, 2);
            temp_r0_5 = temp_r0_4 - temp_r1_4;
            if ((s32) temp_r0_5 < (s32) temp_r1_5) {
                temp_r0_6 = (u32) func_02001964();
                temp_r2   = M2C_FIELD(arg0, u8 *, 0xA);
                if (temp_r0_6 < (u32) temp_r2) {
                    func_0202ca08(0x10);
                } else if ((u32) (u8) (temp_r0_6 - temp_r2) < (u32) M2C_FIELD(arg0, u8 *, 0xB)) {
                    func_0202ca08(0x11);
                } else {
                    func_0202ca08(0x12);
                }
            } else {
                temp_r1_6 = M2C_FIELD(arg0, u8 *, 3);
                temp_r0_7 = temp_r0_5 - temp_r1_5;
                if ((s32) temp_r0_7 < (s32) temp_r1_6) {
                    func_0202ca08(0xF);
                } else {
                    temp_r2_2 = temp_r0_7 - temp_r1_6;
                    if ((s32) temp_r2_2 < (s32) M2C_FIELD(arg0, u8 *, 4)) {
                        if ((s32) temp_r2_2 < (s32) M2C_FIELD(arg0, u8 *, 0xC)) {
                            func_0202ca08(7);
                        } else {
                            func_0202ca08(2);
                        }
                    } else {
                        func_0202ca08(3);
                    }
                }
            }
        }
    }
    M2C_FIELD(data_020d6014, void **, 0x38) = arg0;
}

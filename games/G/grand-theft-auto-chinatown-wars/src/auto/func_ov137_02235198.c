/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209afd8();
void func_020515b8();
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021eb854;

void func_ov137_02235198(void *arg0) {
    u32 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != 0) {
        temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 0x84);
        switch (temp_r0_2) {
            case 0:
                M2C_FIELD(&data_021eb854, s8 *, 4)    = 0;
                M2C_FIELD(&data_021eb854, s8 *, 5)    = 0;
                M2C_FIELD(&data_021eb854, s32 *, 0xC) = 0x39;
                func_0209afd8((s32) &data_021eb1d4);
                func_020515b8((s32) &data_021e1a3c, 0x13, 0, 0, /* extra? */ 0, /* extra? */ 0);
                return;
            case 1:
                M2C_FIELD(&data_021eb854, s8 *, 4)    = 0;
                M2C_FIELD(&data_021eb854, s8 *, 5)    = 1;
                M2C_FIELD(&data_021eb854, s8 *, 0x10) = 1;
                M2C_FIELD(&data_021eb854, s32 *, 0xC) = 0x39;
                func_0209afd8((s32) &data_021eb1d4);
                func_020515b8((s32) &data_021e1a3c, 0x13, 0, 0, /* extra? */ 0, /* extra? */ 0);
                return;
            case 2:
                M2C_FIELD(&data_021eb854, s8 *, 4) = 1;
                func_020515b8((s32) &data_021e1a3c, 0x15, 0, 0, /* extra? */ 0, /* extra? */ 0);
                return;
            case 3:
                M2C_FIELD(&data_021eb854, s8 *, 4) = 3;
                func_020515b8((s32) &data_021e1a3c, 0x16, 0, 0, /* extra? */ 0, /* extra? */ 0);
                return;
            case 4:
                M2C_FIELD(&data_021eb854, s8 *, 4) = 5;
                func_020515b8((s32) &data_021e1a3c, 0x18, 0, 0, /* extra? */ 0, /* extra? */ 0);
                return;
            case 5:
                M2C_FIELD(&data_021eb854, s8 *, 4) = 6;
                func_020515b8((s32) &data_021e1a3c, 0x17, 0, 0, /* extra? */ 0, /* extra? */ 0);
                return;
            case 6:
                M2C_FIELD(&data_02178a20, s8 *, 0xE) = 1;
                M2C_FIELD(&data_021eb854, s8 *, 4)   = 7;
                func_020515b8((s32) &data_021e1a3c, 5, 0, 0, /* extra? */ 0, /* extra? */ 0);
                break;
        }
    } else {
    }
}

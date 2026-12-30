/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuFill8(void *, s32, s32);
void STD_CopyLString(void *, void *, s32);
u32 SOCL_Resolve(void);

extern u8 data_ov123_020dbfc4[0x101];
extern u8 data_ov123_020dbf58[];
extern u8 data_ov123_020dbf64[];
extern u8 data_ov123_020dbf6c[];

void *SOC_GetHostByName(void *arg0) {
    u32 t;
    u32 sw;

    t = SOCL_Resolve();
    if (t == 0) {
        return NULL;
    }
    MI_CpuFill8(data_ov123_020dbfc4, 0, 0x101);
    STD_CopyLString(data_ov123_020dbfc4, arg0, 0x101);
    sw = ((t << 0x18) & 0xFF000000) | (((t << 8) & 0xFF0000) | ((u8) (t >> 0x18) | ((t >> 8) & 0xFF00)));
    M2C_FIELD(data_ov123_020dbf6c, void **, 0)   = data_ov123_020dbfc4;
    M2C_FIELD(data_ov123_020dbf6c, s32 *, 4)     = 0;
    M2C_FIELD(data_ov123_020dbf6c, s16 *, 8)     = 2;
    M2C_FIELD(data_ov123_020dbf6c, s16 *, 0xA)   = 4;
    M2C_FIELD(data_ov123_020dbf6c, void **, 0xC) = data_ov123_020dbf64;
    M2C_FIELD(data_ov123_020dbf64, void **, 0)   = data_ov123_020dbf58;
    M2C_FIELD(data_ov123_020dbf64, s32 *, 4)     = 0;
    M2C_FIELD(data_ov123_020dbf58, u32 *, 0)     = sw;
    return data_ov123_020dbf6c;
}

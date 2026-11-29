/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02010f74(void *, s32, s32);
void func_020232c8(void *, void *, s32);
u32 func_ov123_0206f014(void);

extern u8 data_ov123_020dbfc4[0x101];
extern u8 data_ov123_020dbf58[];
extern u8 data_ov123_020dbf64[];
extern u8 data_ov123_020dbf6c[];

void *func_ov123_0206f978(void *arg0) {
    u32 t;
    u32 sw;

    t = func_ov123_0206f014();
    if (t == 0) {
        return NULL;
    }
    func_02010f74(data_ov123_020dbfc4, 0, 0x101);
    func_020232c8(data_ov123_020dbfc4, arg0, 0x101);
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

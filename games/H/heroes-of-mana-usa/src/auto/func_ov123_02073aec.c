/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020103a0(void *, s32, s32);
void func_02020a50(void *, void *, s32);
u32 func_ov123_02073188(void);

extern u8 data_ov123_020e0ac4[0x101];
extern u8 data_ov123_020e0a58[];
extern u8 data_ov123_020e0a64[];
extern u8 data_ov123_020e0a6c[];

void *func_ov123_02073aec(void *arg0) {
    u32 t;
    u32 sw;

    t = func_ov123_02073188();
    if (t == 0) {
        return NULL;
    }
    func_020103a0(data_ov123_020e0ac4, 0, 0x101);
    func_02020a50(data_ov123_020e0ac4, arg0, 0x101);
    sw = ((t << 0x18) & 0xFF000000) | (((t << 8) & 0xFF0000) | ((u8) (t >> 0x18) | ((t >> 8) & 0xFF00)));
    M2C_FIELD(data_ov123_020e0a6c, void **, 0)   = data_ov123_020e0ac4;
    M2C_FIELD(data_ov123_020e0a6c, s32 *, 4)     = 0;
    M2C_FIELD(data_ov123_020e0a6c, s16 *, 8)     = 2;
    M2C_FIELD(data_ov123_020e0a6c, s16 *, 0xA)   = 4;
    M2C_FIELD(data_ov123_020e0a6c, void **, 0xC) = data_ov123_020e0a64;
    M2C_FIELD(data_ov123_020e0a64, void **, 0)   = data_ov123_020e0a58;
    M2C_FIELD(data_ov123_020e0a64, s32 *, 4)     = 0;
    M2C_FIELD(data_ov123_020e0a58, u32 *, 0)     = sw;
    return data_ov123_020e0a6c;
}

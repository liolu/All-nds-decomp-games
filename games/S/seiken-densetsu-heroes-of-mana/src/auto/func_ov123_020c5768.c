/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void MIi_CpuClear16(s32, s32, s32);
extern s32 func_0200ab60(void);
extern void func_ov123_020c6070(void *);
extern void func_ov123_020c71e4(s32, s32);
extern u16 data_ov123_020d3cd4[];
extern u8 *data_ov123_020dfbe4;

void func_ov123_020c5768(u8 *arg0) {
    func_ov123_020c71e4(1, *(s32 *) (arg0 + 0x34));
    if (arg0 == data_ov123_020dfbe4 + 0x718) {
        MIi_CpuClear16(0, func_0200ab60(), (data_ov123_020d3cd4[0] * data_ov123_020d3cd4[1]) << 5);
    } else {
        MIi_CpuClear16(0, func_0200ab60(), (data_ov123_020d3cd4[2] * data_ov123_020d3cd4[3]) << 5);
    }
    func_ov123_020c6070(arg0 + 0x30);
}

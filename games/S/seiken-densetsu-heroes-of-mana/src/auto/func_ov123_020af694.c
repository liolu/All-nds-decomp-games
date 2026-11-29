/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020af5a0(void);
void func_ov123_020aa5ac(s32);
void func_ov123_020a9f78(s32, s32, s32);
void func_ov123_020bf464(s32);
void func_ov123_020aa33c(u16, u16, u16, u16);
void func_ov123_020ae09c(void *);
void func_ov123_020af544(void);
extern u8 data_ov123_020dfac0;
extern u16 data_ov123_020d3694[];

void func_ov123_020af694(void) {
    s32 i;

    func_ov123_020af5a0();
    func_ov123_020aa5ac(0);
    func_ov123_020a9f78(0x2E, -1, 0);
    func_ov123_020bf464(4);
    i = data_ov123_020dfac0;
    func_ov123_020aa33c(data_ov123_020d3694[i * 4], data_ov123_020d3694[i * 4 + 2], data_ov123_020d3694[i * 4 + 1],
                        data_ov123_020d3694[i * 4 + 3]);
    func_ov123_020ae09c(func_ov123_020af544);
}

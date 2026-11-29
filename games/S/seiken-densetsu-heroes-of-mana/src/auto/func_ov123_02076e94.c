/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d5498[];
extern u8 data_ov123_020dc330[];
extern u8 data_ov123_020dc338[];
extern u8 data_ov123_020dc348[];
extern u8 data_ov123_020dc35c[];
s32 func_ov123_0206ef04(void);
void func_ov123_0206f400(s32, void *);

s32 func_ov123_02076e94(void) {
    *(u8 **) (data_ov123_020dc338 + 0x0) = data_ov123_020d5498;
    *(u8 **) (data_ov123_020dc338 + 0x4) = data_ov123_020dc330;
    *(u16 *) (data_ov123_020dc338 + 0x8) = 2;
    *(u16 *) (data_ov123_020dc338 + 0xa) = 0;
    *(u8 **) (data_ov123_020dc338 + 0xc) = data_ov123_020dc35c;
    *(s32 *) (data_ov123_020dc348 + 0x0) = 0;
    func_ov123_0206f400(func_ov123_0206ef04(), data_ov123_020dc348);
    if (*(s32 *) data_ov123_020dc348 == 0) {
        return 0;
    }
    *(u8 **) (data_ov123_020dc35c + 0x0) = data_ov123_020dc348;
    *(u16 *) (data_ov123_020dc338 + 0xa) = 4;
    *(s32 *) (data_ov123_020dc35c + 0x4) = 0;
    return (s32) data_ov123_020dc338;
}

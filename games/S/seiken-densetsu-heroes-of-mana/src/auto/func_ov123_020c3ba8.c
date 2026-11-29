/* compiler: 1.2/sp3 */
#include "m2c.h"
extern void func_02010910(void);
extern void func_ov123_020c21e8(void);
extern s16 func_ov123_020c26e8(void);
extern void func_ov123_020c2918(void);
extern u32 func_ov123_020c29f0(void);
extern u8 *data_ov123_020dfbcc;
void func_ov123_020c3ba8(void) {
    switch (func_ov123_020c29f0()) {
        case 1:
            func_ov123_020c2918();
            break;
        case 7:
            *(s16 *) (data_ov123_020dfbcc + 0x64A) = func_ov123_020c26e8();
            *(s32 *) (data_ov123_020dfbcc + 0xA98) = 0;
            *(s8 *) (data_ov123_020dfbcc + 0xA90)  = 3;
            break;
        case 0:
            *(s32 *) (data_ov123_020dfbcc + 0xA98) = 0;
            *(s8 *) (data_ov123_020dfbcc + 0xA90)  = 3;
            break;
        case 9:
            func_ov123_020c21e8();
            break;
        case 3:
            break;
        default:
            func_02010910();
            break;
    }
}

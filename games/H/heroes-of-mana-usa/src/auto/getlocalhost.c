/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d9bf8[];
extern u8 data_ov123_020e0e30[];
extern u8 data_ov123_020e0e38[];
extern u8 data_ov123_020e0e48[];
extern u8 data_ov123_020e0e5c[];
s32 SOCL_GetHostID(void);
void SOC_U32to4U8(s32, void *);

s32 getlocalhost(void) {
    *(u8 **) (data_ov123_020e0e38 + 0x0) = data_ov123_020d9bf8;
    *(u8 **) (data_ov123_020e0e38 + 0x4) = data_ov123_020e0e30;
    *(u16 *) (data_ov123_020e0e38 + 0x8) = 2;
    *(u16 *) (data_ov123_020e0e38 + 0xa) = 0;
    *(u8 **) (data_ov123_020e0e38 + 0xc) = data_ov123_020e0e5c;
    *(s32 *) (data_ov123_020e0e48 + 0x0) = 0;
    SOC_U32to4U8(SOCL_GetHostID(), data_ov123_020e0e48);
    if (*(s32 *) data_ov123_020e0e48 == 0) {
        return 0;
    }
    *(u8 **) (data_ov123_020e0e5c + 0x0) = data_ov123_020e0e48;
    *(u16 *) (data_ov123_020e0e38 + 0xa) = 4;
    *(s32 *) (data_ov123_020e0e5c + 0x4) = 0;
    return (s32) data_ov123_020e0e38;
}

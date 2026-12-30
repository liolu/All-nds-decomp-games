/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u32 w[18];
} S72;
extern void MI_CpuFill8(void *, s32, s32);
extern s32 DWCi_Auth_SendRequest(s32);
extern void DWCi_Auth_StartThread(void);
extern u8 *data_ov123_020e1658;
extern s32 data_ov123_020e1654;
extern s32 data_ov123_020e1650;
extern u8 data_ov123_020dc00c[];

s32 DWCi_Auth_Start(u8 *cfg, s32 v) {
    u8 *(*fn)(void *, s32);
    fn = *(u8 * (**) (void *, s32))(cfg + 0x40);
    if (data_ov123_020e1658 != 0) {
        return 2;
    }
    data_ov123_020e1658 = fn(data_ov123_020dc00c, 0x13f4);
    if (data_ov123_020e1658 == 0) {
        return 2;
    }
    MI_CpuFill8(data_ov123_020e1658, 0, 0x13f4);
    *(s32 *) (data_ov123_020e1658 + 0x1000 + 0x314) = v;
    data_ov123_020e1654                             = 0;
    MI_CpuFill8(data_ov123_020e1658 + 0x1008, 0, 0x1c4);
    *(s32 *) (data_ov123_020e1658 + 0x1000 + 8)    = 0x4e84;
    *(S72 *) (data_ov123_020e1658 + 0x11cc)        = *(S72 *) cfg;
    *(u16 *) (data_ov123_020e1658 + 0x1100 + 0xfe) = 0;
    data_ov123_020e1658[0x1000 + 0x20b]            = 0;
    *(s32 *) (data_ov123_020e1658 + 0x1000 + 4)    = DWCi_Auth_SendRequest(1);
    if (*(s32 *) (data_ov123_020e1658 + 0x1000 + 4) != 0) {
        return *(s32 *) (data_ov123_020e1658 + 0x1000 + 4);
    }
    data_ov123_020e1650 = 0;
    DWCi_Auth_StartThread();
    return 0;
}

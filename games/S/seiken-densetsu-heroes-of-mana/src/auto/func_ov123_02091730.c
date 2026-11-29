/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u32 w[18];
} S72;
extern void func_02010f74(void *, s32, s32);
extern s32 func_ov123_02091350(s32);
extern void func_ov123_0209167c(void);
extern u8 *data_ov123_020dcb54;
extern s32 data_ov123_020dcb50;
extern s32 data_ov123_020dcb4c;
extern u8 data_ov123_020d78ac[];

s32 func_ov123_02091730(u8 *cfg, s32 v) {
    u8 *(*fn)(void *, s32);
    fn = *(u8 * (**) (void *, s32))(cfg + 0x40);
    if (data_ov123_020dcb54 != 0) {
        return 2;
    }
    data_ov123_020dcb54 = fn(data_ov123_020d78ac, 0x13f4);
    if (data_ov123_020dcb54 == 0) {
        return 2;
    }
    func_02010f74(data_ov123_020dcb54, 0, 0x13f4);
    *(s32 *) (data_ov123_020dcb54 + 0x1000 + 0x314) = v;
    data_ov123_020dcb50                             = 0;
    func_02010f74(data_ov123_020dcb54 + 0x1008, 0, 0x1c4);
    *(s32 *) (data_ov123_020dcb54 + 0x1000 + 8)    = 0x4e84;
    *(S72 *) (data_ov123_020dcb54 + 0x11cc)        = *(S72 *) cfg;
    *(u16 *) (data_ov123_020dcb54 + 0x1100 + 0xfe) = 0;
    data_ov123_020dcb54[0x1000 + 0x20b]            = 0;
    *(s32 *) (data_ov123_020dcb54 + 0x1000 + 4)    = func_ov123_02091350(1);
    if (*(s32 *) (data_ov123_020dcb54 + 0x1000 + 4) != 0) {
        return *(s32 *) (data_ov123_020dcb54 + 0x1000 + 4);
    }
    data_ov123_020dcb4c = 0;
    func_ov123_0209167c();
    return 0;
}

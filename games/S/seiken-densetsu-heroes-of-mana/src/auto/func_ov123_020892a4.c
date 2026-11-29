/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020d6e74;
extern u8 data_ov123_020d6e78[];
s32 func_ov123_02087f60(u8 *, s32);                 /* extern */
s32 func_ov123_02076dc0(s32, s32);                  /* extern */
s32 func_ov123_0207726c(s32);                       /* extern */
s32 func_ov123_02095490(u8 *);                      /* extern */

void func_ov123_020892a4(u8 *arg0) {
    u8 *r4;

    r4 = arg0;
    if (arg0 == NULL) {
        r4 = data_ov123_020d6e74;
    }
    if (*(s32 *) (r4 + 0xBC) != 0) {
        func_ov123_02087f60(r4, 2);
    }
    if (*(s32 *) r4 != -1) {
        if (*(s32 *) (r4 + 0xC4) != 0) {
            func_ov123_02076dc0(*(s32 *) r4, *(s32 *) (r4 + 0xC4));
        }
    }
    *(s32 *) r4          = -1;
    *(s32 *) (r4 + 0xAC) = 0;
    if (*(s32 *) (r4 + 0xC4) != 0) {
        func_ov123_0207726c(*(s32 *) (r4 + 0xC4));
    }
    if ((u8 *) r4 == data_ov123_020d6e78) {
        return;
    }
    func_ov123_02095490(r4);
}

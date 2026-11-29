/* compiler: 1.2/sp2p3 */
/* near start: 10 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

extern u8 data_ov123_020d5a60[];
extern u8 data_ov123_020d5964[];
extern u8 data_ov123_020d5a84[];

void func_02023580();
s32 func_ov123_02076090();
s32 func_ov123_02079e8c();
s32 func_ov123_0207a0f8();

s32 func_ov123_02079db0(void *arg0, u8 *arg1, s8 b, s32 d) {
    s32 o0;
    s32 o1;
    s32 r;

    if (*(s32 *) (arg1 + 0x28) == 0) {
        func_02023580(data_ov123_020d5a60, data_ov123_020d5964, 0, 0xDE);
    }
    if (*(s32 *) (arg1 + 0x30) - *(s32 *) (arg1 + 0x34) == 0) {
        if (func_ov123_02076090(*(s32 *) (arg1 + 0x38)) == 0) {
            r = func_ov123_02079e8c(arg0, *(s32 *) (arg1 + 8), &b, 1, &o0, &o1, data_ov123_020d5a84);
            if (r != 0) {
                return r;
            }
            if (o1 != 0) {
                return 0;
            }
        }
    }
    return func_ov123_0207a0f8(arg0, arg1 + 0x28, b);
}

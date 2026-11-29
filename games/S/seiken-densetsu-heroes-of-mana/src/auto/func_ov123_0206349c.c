/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov123_020da660;
extern u8 func_ov123_020623ec[];
extern s32 func_0201b618(void *);
extern void func_ov123_020635ac(s32);
extern void func_ov123_020636b0(s32, s32, s32, s32);

void func_ov123_0206349c(void) {
    u8 *p = data_ov123_020da660;

    if (p[0x2000 + 0x26b] != 0) {
        return;
    }
    p[0x2000 + 0x26b] = 1;
    if (func_0201b618(func_ov123_020623ec) == 2) {
        return;
    }
    func_ov123_020635ac(0xB);
    func_ov123_020636b0(7, 0, 0, 0x610);
}

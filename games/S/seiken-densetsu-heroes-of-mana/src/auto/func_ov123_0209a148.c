#include "m2c.h"
extern s64 func_0200fdf8(void);
extern u8 *func_ov123_020990d8(void);
void func_ov123_0209a148(void) {
    u8 *p;
    func_ov123_020990d8()[0x1AD] = 0;
    p                            = func_ov123_020990d8();
    *(s64 *) (p + 0x1F8)         = func_0200fdf8();
}

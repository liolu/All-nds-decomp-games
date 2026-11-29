/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_ov123_02082120(s32 *, s32, s32 *);
void func_ov123_02081f24(s32 *, s32, char *);
void func_ov123_0207a524(s32 *, s32, s32);
void func_02023580(char *, char *, s32, s32);
extern char data_ov123_020d5c04[];
extern char data_ov123_020d5c2c[];
extern char data_ov123_020d5c44[];
s32 func_ov123_0207a8a4(s32 *a) {
    s32 st;
    u8 *obj;
    obj = (u8 *) a[0];
    if (func_ov123_02082120(a, *(s32 *) (obj + 0x1d4), &st) != 0) {
        return;
    }
    if (st == 4) {
        func_ov123_02081f24(a, 0x107, data_ov123_020d5c04);
        func_ov123_0207a524(a, 4, 1);
        return 4;
    }
    if (st == 0) {
        return 0;
    }
    if (st != 3) {
        func_02023580(data_ov123_020d5c2c, data_ov123_020d5c44, 0, 0x2ef);
    }
    *(s32 *) (obj + 0x1d8) = 2;
    return 0;
}

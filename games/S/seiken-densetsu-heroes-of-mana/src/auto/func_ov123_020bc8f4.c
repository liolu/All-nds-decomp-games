/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a, b, c;
} T3;
extern T3 data_ov123_020d3b00;
u8 func_ov123_020c5468(s32);
void func_ov123_020ae024(s32, s32 *);
void func_ov123_020c0fdc(s32, s32, s32, s32, s32);
void func_ov123_020ae09c(void (*)(void));
void func_ov123_020bc8ac(void);
void func_ov123_020bc8f4(void) {
    s32 idx;
    T3 tbl;
    tbl = data_ov123_020d3b00;
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020ae024(0, &idx);
    func_ov123_020c0fdc(((s32 *) &tbl)[idx], 1, 1, -1, 0);
    func_ov123_020ae09c(func_ov123_020bc8ac);
}

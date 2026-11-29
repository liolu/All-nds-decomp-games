/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 func_0201cf3c(void *, s32, void *);
extern void func_ov123_020c3354(void);
extern void func_ov123_020c3374(s32);
extern void func_ov123_020c31c8(void);
typedef struct {
    u8 pad[0x13AC];
    s32 (*fn)(void *, void *);
    u8 pad2[0x10];
    u8 buf[4];
} W;
extern W *data_ov123_020dfbc8;
s32 func_ov123_020c3210(void) {
    s32 r;
    func_ov123_020c3374(3);
    r = (*data_ov123_020dfbc8->fn)(data_ov123_020dfbc8->buf, data_ov123_020dfbc8);
    if (func_0201cf3c((void *) func_ov123_020c31c8, r, data_ov123_020dfbc8->buf) == 2) {
        return 1;
    }
    func_ov123_020c3354();
    func_ov123_020c3374(9);
    return 0;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020206f0(void *, void *, s32);
void func_02020624(void *, u32);
void func_020103a0(void *, s32, s32);
void func_ov123_020946d0(void *);
void func_ov123_02094a0c(void *, s32);

void func_ov123_02094794(u8 *arg0, s32 arg1) {
    u32 tbl[0x101];
    func_020103a0(arg0, 0, 0x40);
    *(s32 *) (arg0 + 0)    = 0x40;
    *(s32 *) (arg0 + 0x1C) = 0;
    *(s32 *) (arg0 + 0x24) = arg1;
    func_ov123_020946d0(arg0 + 4);
    func_ov123_02094a0c(arg0 + 0x10, 0);
    func_02020624(tbl, 0xEDB88320);
    *(s32 *) (arg0 + 0x3C) = func_020206f0(tbl, arg0, 0x3C);
    *(s32 *) (arg0 + 0x20) = *(s32 *) (arg0 + 0x20) | 1;
}

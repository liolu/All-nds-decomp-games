/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u8 b[0x58];
} Buf58;

void func_ov123_020a658c(Buf58 *buf);
void func_ov123_020a650c(Buf58 *buf, s32 a, s32 b);
void func_ov123_020a64b0(s32 dst, Buf58 *buf);

void func_ov123_020a5b94(s32 arg0, s32 arg1, s32 arg2) {
    Buf58 L;

    func_ov123_020a658c(&L);
    func_ov123_020a650c(&L, arg1, arg2);
    func_ov123_020a64b0(arg0, &L);
}

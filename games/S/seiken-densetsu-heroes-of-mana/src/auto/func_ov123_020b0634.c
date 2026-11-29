/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct Buf {
    s64 t;
    s32 c[3];
} Buf;
extern u8 data_ov123_020dfacc;
extern u8 data_ov123_020dfad0;
s8 func_ov123_020a9df4(void);
void func_ov123_020bf32c(s32);
void func_ov123_020a1770(Buf *);
void func_ov123_020a9dc0(s8);
void func_ov123_020b0388(void);
void func_ov123_020ae09c(void (*)());
void func_ov123_020b060c();
void func_ov123_020b0634(void) {
    Buf buf;
    s8 r = func_ov123_020a9df4();
    switch (r) {
        case 0:
            func_ov123_020bf32c(7);
            break;
        case 1:
            func_ov123_020a1770(&buf);
            if (data_ov123_020dfacc != 0 && buf.t == 0) {
                func_ov123_020bf32c(9);
                func_ov123_020a9dc0(-1);
                return;
            }
            func_ov123_020bf32c(6);
            func_ov123_020b0388();
            data_ov123_020dfad0 = 1;
            break;
        default:
            return;
    }
    func_ov123_020ae09c(func_ov123_020b060c);
}

#include "m2c.h"

typedef struct {
    u8 pad[0x34];
    void (*cb)(s32, s32, u8 *, s32);
    s32 arg;
} Hld;
extern Hld *data_ov123_020dcdb4;
s32 func_ov123_02098b30(s32);
void func_ov123_02077708(s32, s32, u8 *);

void func_ov123_02098bfc(s32 arg0, s32 *arg1) {
    u8 buf[0x210];
    s32 r;
    if (data_ov123_020dcdb4->cb == 0) {
        return;
    }
    r = func_ov123_02098b30(arg1[0]);
    if (r == -1) {
        return;
    }
    func_ov123_02077708(arg0, arg1[2], buf);
    data_ov123_020dcdb4->cb(r, *(s32 *) (buf + 4) & 0xff, buf + 0x108, data_ov123_020dcdb4->arg);
}

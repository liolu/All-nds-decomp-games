/* compiler: 1.2/sp2p3 -thumb -flag no-opt_propagation */
#include "m2c.h"
#include "ov123.h"

void func_0200ddf8(s32);
s32 func_ov123_020a8d44(void);
void func_ov123_020a8d84(void);
s32 func_ov123_020a8e2c(void (*)(s32), s32, s32);
void func_ov123_020a8d08(s32);

s32 func_ov123_020a8c34(s32 arg0) {
    s32 n;
    s32 p;
    s32 m;
    u32 q;
    u32 end;
    s32 ev;
    s32 loop;
    s32 ret;

    loop                = 1;
    data_ov123_020de560 = arg0;
    func_ov123_020a8d84();
    n                   = arg0 * 0xD0;
    p                   = data_ov123_020de4f4(n + 0x24D0 + arg0 * 0xC0);
    data_ov123_020de544 = p;
    if (p == 0) {
        return -1;
    }
    m                   = 0x1F;
    q                   = (p + m) & ~0x1F;
    data_ov123_020de530 = q;
    end                 = q + (n + 0x2490);
    data_ov123_020de54c = (end + m) & ~0x1F;
    if (func_ov123_020a8e2c(func_ov123_020a8d08, q, n + 0x2490) == 0) {
        return -2;
    }
    do {
        func_0200ddf8(0xA);
        ev = func_ov123_020a8d44();
        if (ev != 0) {
            do {
                switch (ev) {
                    case 4:
                    case 5:
                        break;
                    case 6:
                        loop = 0;
                        ret  = 1;
                        break;
                    default:
                        loop = 0;
                        ret  = -2;
                        break;
                }
                ev = func_ov123_020a8d44();
            } while (ev != 0);
        }
    } while (loop != 0);
    return ret;
}

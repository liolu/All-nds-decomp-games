/* compiler: 1.2/sp3 */
/* near start: 4 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u8 pad[0x11C];
    u8 b11c;
    u8 pad11d;
    s8 s11e;
    u8 pad11f[3];
    u8 cnt;
    u8 b123;
} St;

extern u8 data_ov123_020d8458[];
extern u32 data_ov123_020d7a70[];
extern u8 data_ov123_020d7a24[];
extern St *data_ov123_020e459c;
extern u32 data_ov123_020d7a50[];
extern u32 data_ov123_020d7a60[];
extern u32 data_ov123_020d7a48[];
extern u8 data_ov123_020d7a20[];
s32 func_ov123_020ca82c(void *);
void func_ov123_020ca080(void *, void *, void *);
void func_ov123_020afac0(s32);
void func_ov123_020c36bc(s32);

void func_ov123_020afb14(void) {
    u8 buf[12];
    s32 i;
    if (func_ov123_020ca82c(data_ov123_020d8458) != 0) {
        for (i = 0; i < 0x2F; i++) {
            func_ov123_020ca080(&data_ov123_020d7a70[i], data_ov123_020d7a24, buf);
            if (func_ov123_020ca82c(buf) != 0) {
                if (data_ov123_020e459c->s11e != i) {
                    goto fail;
                }
                func_ov123_020afac0(i);
                goto done;
            }
        }
        for (i = 2; i < 4; i++) {
            func_ov123_020ca080(&data_ov123_020d7a50[i], &data_ov123_020d7a60[i], buf);
            if (func_ov123_020ca82c(buf) != 0) {
                if (data_ov123_020e459c->s11e != i + 0x2F) {
                    goto fail;
                }
                func_ov123_020afac0(i + 0x2F);
                if (i != 3) {
                    return;
                }
                data_ov123_020e459c->cnt++;
                if (data_ov123_020e459c->cnt < 0x28) {
                    return;
                }
                if (data_ov123_020e459c->b123 == 0) {
                    func_ov123_020c36bc(9);
                    data_ov123_020e459c->s11e = -1;
                    return;
                }
                data_ov123_020e459c->b11c = 0x80;
                data_ov123_020e459c->cnt -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            func_ov123_020ca080(&data_ov123_020d7a48[i], data_ov123_020d7a20, buf);
            if (func_ov123_020ca82c(buf) != 0) {
                if (data_ov123_020e459c->s11e != i + 0x33) {
                    goto fail;
                }
                func_ov123_020afac0(i + 0x33);
                goto done;
            }
        }
    }
fail:
    func_ov123_020afac0(-1);
done:
    data_ov123_020e459c->cnt = 0;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a, b, c;
} T3;
typedef struct {
    u8 pad[0x11e];
    s8 sel;
    u8 pad11f[4];
    u8 b123;
    u8 b124;
} G;

extern s32 data_ov123_020d8458;
extern G *data_ov123_020e459c;
extern s32 data_ov123_020d7a70[];
extern s32 data_ov123_020d7a24;
extern s32 data_ov123_020d7a60[];
extern s32 data_ov123_020d7a50[];
extern s32 data_ov123_020dd880[];
extern s32 data_ov123_020d7a48[];
extern s32 data_ov123_020d7a20;

s32 func_ov123_020ca7c0(void *);
void func_ov123_020ca080(void *, void *, void *);
void func_ov123_020c36bc(s32);

void func_ov123_020b0070(void) {
    T3 t;
    s32 i;
    if (func_ov123_020ca7c0(&data_ov123_020d8458) == 0) {
        return;
    }
    data_ov123_020e459c->sel = -1;
    for (i = 0; i < 0x2f; i++) {
        func_ov123_020ca080(&data_ov123_020d7a70[i], &data_ov123_020d7a24, &t);
        if (func_ov123_020ca7c0(&t) != 0) {
            if (data_ov123_020e459c->b124 == 0) {
                func_ov123_020c36bc(9);
                return;
            }
            func_ov123_020c36bc(0);
            data_ov123_020e459c->sel = i;
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        func_ov123_020ca080(&data_ov123_020d7a50[i], &data_ov123_020d7a60[i], &t);
        if (func_ov123_020ca7c0(&t) != 0) {
            if ((i == 3 && data_ov123_020e459c->b123 == 0) || (i == 2 && data_ov123_020e459c->b124 == 0)) {
                func_ov123_020c36bc(9);
                return;
            }
            func_ov123_020c36bc(data_ov123_020dd880[i]);
            data_ov123_020e459c->sel = i + 0x2f;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020ca080(&data_ov123_020d7a48[i], &data_ov123_020d7a20, &t);
        if (func_ov123_020ca7c0(&t) != 0) {
            func_ov123_020c36bc(0);
            data_ov123_020e459c->sel = i + 0x33;
            return;
        }
    }
}

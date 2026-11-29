#include "m2c.h"

typedef struct G {
    u8 pad[0xD52];
    u8 pos;
    u8 max;
    u8 pad2;
    s8 busy;
} G;
typedef struct H {
    u8 pad[0x50];
    s16 off;
} H;

void func_ov112_020e287c(void);
void func_ov112_020e599c(s32, s32, s32);
extern G data_ov112_020ec9fc;
extern H data_ov112_020ed6fc;

s32 func_ov112_020e5a84(s32 a) {
    s32 i;
    switch (a) {
        case 0x45:
            if (data_ov112_020ec9fc.pos == 0) {
                return 0;
            }
            data_ov112_020ec9fc.busy = 1;
            data_ov112_020ec9fc.pos  = data_ov112_020ec9fc.pos - 1;
            func_ov112_020e599c(0, 0, 0);
            data_ov112_020ed6fc.off = -0x18;
            i                       = 0;
            do {
                func_ov112_020e287c();
                i += 4;
                data_ov112_020ed6fc.off = data_ov112_020ed6fc.off + 4;
            } while (i < 0x18);
            data_ov112_020ec9fc.busy = 0;
            data_ov112_020ed6fc.off  = 0;
            if (data_ov112_020ec9fc.pos == 0) {
                return 0;
            }
            break;
        case 0x46:
            if (data_ov112_020ec9fc.pos + 4 >= data_ov112_020ec9fc.max - 1) {
                return 0;
            }
            data_ov112_020ec9fc.busy = 1;
            func_ov112_020e599c(5, 0, 0);
            i = 0;
            do {
                func_ov112_020e287c();
                i += 4;
                data_ov112_020ed6fc.off = data_ov112_020ed6fc.off - 4;
            } while (i < 0x18);
            data_ov112_020ec9fc.pos  = data_ov112_020ec9fc.pos + 1;
            data_ov112_020ed6fc.off  = 0;
            data_ov112_020ec9fc.busy = 0;
            if (data_ov112_020ec9fc.pos + 4 >= data_ov112_020ec9fc.max - 1) {
                return 0;
            }
            break;
    }
    return 1;
}

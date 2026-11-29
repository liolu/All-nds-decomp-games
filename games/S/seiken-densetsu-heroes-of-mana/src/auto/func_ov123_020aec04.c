#include "m2c.h"
typedef struct {
    u8 pad[0x20];
    s32 a;
    s32 b;
    u8 rest[0xec - 0x28];
} B;
extern s32 *data_ov123_020dfab8;
s32 func_ov123_020a5874(B *);
void func_02010910(void);
s32 func_ov123_020aec04(s32 arg) {
    B buf;
    switch (*data_ov123_020dfab8) {
        case 0:
        case 1:
        case 3:
        case 5:
            return 0;
        case 2:
            return 1;
        case 4:
            return 2;
        case 6:
            if (func_ov123_020a5874(&buf) != 1) {
                func_02010910();
            }
            if (buf.a >= 0 && buf.a <= 3 && buf.b == 1) {
                return 3;
            }
            return 5;
        case 7:
            return 4;
    }
    return arg;
}

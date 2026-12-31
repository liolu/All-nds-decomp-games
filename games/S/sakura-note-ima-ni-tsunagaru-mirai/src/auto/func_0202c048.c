/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

s32 func_02005b28(void);

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Acc;

extern Acc data_020af414;

void func_0202c048(void) {
    s32 n;

    n = 0x32;
    while (n-- != 0) {
        data_020af414.unk_04 += func_02005b28();
    }
}

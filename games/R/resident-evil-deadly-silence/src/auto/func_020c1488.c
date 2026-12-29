/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Work {
    u8 unk_00[0x1E];
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 step;
} Work;

extern Work data_0213b890;
extern u8 data_0213ad48[];
void func_020c13f8(void);
void func_02095468(s32 a);

void func_020c1488(void) {
    if (data_0213b890.unk_1E != 0) {
        func_020c13f8();
        return;
    }
    data_0213b890.step = 1;
    if (data_0213b890.unk_1F != 0xFF && data_0213ad48[4] != 0) {
        func_02095468(data_0213b890.unk_1F);
    }
}

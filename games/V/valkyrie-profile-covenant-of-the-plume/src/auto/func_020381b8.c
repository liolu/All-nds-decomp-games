/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x220];
    s64 unk_220;
    s64 unk_228;
    s64 unk_230;
} Struct020381B8;

extern M2C_UNK data_020999c4;
extern M2C_UNK data_020999f8;
void func_0202ce80(s32 arg0, void *arg1);
void func_0203844c(void *arg0, s32 arg1);

void func_020381b8(Struct020381B8 *arg0, s64 arg1, s64 arg2) {
    s64 sum;

    if (arg1 < 0 || arg2 < 0) {
        func_0202ce80(0, &data_020999c4);
        func_0203844c(arg0, -1);
        return;
    }
    sum = arg1 + arg2;
    if (sum < arg1 || sum < arg2) {
        func_0202ce80(0, &data_020999f8);
        func_0203844c(arg0, -1);
        return;
    }
    arg0->unk_228 = arg1;
    arg0->unk_230 = arg2;
    arg0->unk_220 = 0;
}

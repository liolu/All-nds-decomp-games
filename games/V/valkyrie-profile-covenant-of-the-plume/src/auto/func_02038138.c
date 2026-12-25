/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x228];
    u64 unk_228;
    u64 unk_230;
} S;

void func_02038138(S *arg0, u64 *arg1, u64 *arg2) {
    if (arg1 != 0) {
        *arg1 = arg0->unk_228;
    }
    if (arg2 != 0) {
        *arg2 = arg0->unk_230;
    }
}

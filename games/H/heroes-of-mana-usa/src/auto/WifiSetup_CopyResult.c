/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 memcpy(s32, s32 *, s32);
extern M2C_UNK sSimpleStartOutput;

s32 WifiSetup_CopyResult(s32 dst) {
    memcpy(dst, &sSimpleStartOutput, 0xE8);
    return 1;
}

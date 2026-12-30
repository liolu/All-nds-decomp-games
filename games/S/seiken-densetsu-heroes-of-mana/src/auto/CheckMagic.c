/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 memcmp(s32, s32 *, s32);
extern M2C_UNK kNatNegMagicData;

s32 CheckMagic(s32 data) {
    if (memcmp(data, &kNatNegMagicData, 6) == 0) {
        return 1;
    }
    return 0;
}

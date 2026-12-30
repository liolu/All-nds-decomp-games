/* compiler: 1.2/sp3 */
#include "m2c.h"
s8 GOADecryptByte(s32, u8);
void GOADecrypt(s32 a, u8 *b, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        b[i] = GOADecryptByte(a, b[i]);
    }
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 has_method(u8 *p, s32 n, s32 stride, s32 key);
extern u16 kSslCipherSuites[];
u32 select_method(u8 *a, s32 b, s32 c) {
    u32 i;
    for (i = 0; i < 2; i++) {
        if (has_method(a, b, c, kSslCipherSuites[i]) != 0) {
            return kSslCipherSuites[i];
        }
    }
    return 0;
}

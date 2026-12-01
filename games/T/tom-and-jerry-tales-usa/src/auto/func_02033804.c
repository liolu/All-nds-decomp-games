#include "m2c.h"
typedef struct {
    u8 b[0xBC];
} E;
extern u16 data_0208ecb4;
extern E data_0208ecc4[];
s32 func_0205c0e0(void *, s32);
s32 func_02033804(s32 a) {
    u16 n = data_0208ecb4;
    s32 i;
    for (i = 0; i < n; i++) {
        if (func_0205c0e0(&data_0208ecc4[i].b[0xA4], a) == 0) {
            return i;
        }
    }
    return -1;
}

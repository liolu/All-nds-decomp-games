/* compiler: 1.2/base */
#include "m2c.h"
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 rest : 4;
} BF;
extern s8 *data_021c230c;
void func_020ff638(void) {
    BF *p = (BF *) (data_021c230c + 0x5234);
    p->b3 = 0;
    p->b0 = 0;
    p->b2 = 0;
}

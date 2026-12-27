#include "m2c.h"
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 rest : 4;
} BF;
extern s8 *data_021cba20;
void func_02102570(void) {
    BF *p = (BF *) (data_021cba20 + 0x5234);
    p->b3 = 0;
    p->b0 = 0;
    p->b2 = 0;
}

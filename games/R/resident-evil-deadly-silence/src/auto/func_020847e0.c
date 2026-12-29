/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x2d];
    u8 unk_32;
} Obj;

M2C_UNK func_02084810(u8, u8);                      /* extern */
M2C_UNK func_0208486c(u8);                          /* extern */
u8 func_020849ac(void *);                           /* extern */

void func_020847e0(Obj *arg0) {
    func_0208486c(arg0->unk_32);
    arg0->unk_32 = func_020849ac(arg0);
    func_02084810(arg0->unk_32, arg0->unk_04);
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

typedef void (*Handler)(void *);

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
extern Handler data_0211c59c[];

void func_0202ae6c(Obj *arg0) {
    data_027e0010 = func_01ffd2c4(&data_02144c34, 0x100);
    data_027e0014 = func_01ffd2c4(&data_02144c34, 0x200);
    data_0211c59c[arg0->unk_92](arg0);
}

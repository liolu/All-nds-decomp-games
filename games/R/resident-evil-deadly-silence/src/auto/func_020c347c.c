/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s8 unk_10;
} Obj;

void func_020059ac(void);
void func_020c46b4(M2C_UNK);

void func_020c347c(void) {
    ((Obj *) &data_02143cc0)->unk_10 = 0;
    func_020059ac();
    func_020c46b4(0);
}

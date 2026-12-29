/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
    s8 unk_0f;
} Obj;

void func_02003b00(M2C_UNK);
void func_02072cb4(void);
void func_020fff68(M2C_UNK);

void func_02077d7c(void) {
    ((Obj *) &data_02143cc0)->unk_0f = 6;
    func_020fff68(8);
    func_02003b00(8);
    ((Obj *) &data_02143cc0)->unk_0e = 1;
    func_02072cb4();
    ((Obj *) &data_02143cc0)->unk_0e = 0;
}

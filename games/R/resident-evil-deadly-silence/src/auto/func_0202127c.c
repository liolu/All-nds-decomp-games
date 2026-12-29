/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

typedef void (*Handler)(void *);
extern Handler data_0211c2ec[];
void func_0201ec54(void *arg0, s32 arg1, s32 arg2);

void func_0202127c(Obj *arg0) {
    data_0211c2ec[arg0->unk_92](arg0);
    func_0201ec54(arg0, 12, 0);
}

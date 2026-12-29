/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

void func_020b9938(void);
void func_020b9aa4(M2C_UNK);

void func_020d0bcc(void) {
    func_020b9aa4(((Obj *) &data_0213b890)->unk_4c + 0xF6);
    func_020b9938();
}

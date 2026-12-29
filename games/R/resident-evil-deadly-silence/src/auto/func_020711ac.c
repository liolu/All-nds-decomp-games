/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s8 unk_b4;
} Obj;

void func_020889c4(void);
void func_02093b80(void);

void func_020711ac(void) {
    func_020889c4();
    ((Obj *) &data_0213b2b4)->unk_b4             = 6;
    M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_02093b80;
}

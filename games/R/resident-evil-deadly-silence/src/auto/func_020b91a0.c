/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
} Unk1;

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
} Obj;

void func_020af1e0(void);
void func_020b64d0(void);

void func_020b91a0(void) {
    ((Obj *) &data_0213ad98)->unk_03 = 0x1F;
    func_020b64d0();
    ((Unk1 *) &data_0213af7c)->unk_1e = 0xFF;
    func_020af1e0();
}

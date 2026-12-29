/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Obj;

void func_0200ed94(void);

void func_02056f70(s32 arg0) {
    ((Obj *) &data_02143cc0)->unk_0e  = 1;
    ((Unk1 *) &data_0213ad98)->unk_02 = (s8) arg0;
    func_0200ed94();
    ((Obj *) &data_02143cc0)->unk_0e = 0;
}

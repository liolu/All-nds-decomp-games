/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24af];
    u8 unk_24af;
} Obj;

void func_02098248(void);
void func_020985cc(void);

void func_02098fec(void) {
    if (((u32) (((Obj *) data_02137ed8)->unk_24af << 0x1D) >> 0x1F) == 0) {
        func_02098248();
        ((Obj *) data_02137ed8)->unk_24af = (u8) (((Obj *) data_02137ed8)->unk_24af | 4);
    }
    func_020985cc();
}

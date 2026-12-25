#include "m2c.h"

s32 func_02006618();

typedef struct {
    u8 pad_00[4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Obj8;

extern Obj8 data_02245310;
extern s32 data_02244080[]; /* data_02245310 = one past this array */

void func_0208abdc(void) {
    func_02006618(&data_02244080[0x4A4], 0, 0x14);
    data_02245310.unk_06 = 0x1E;
    data_02245310.unk_08 = 0x1E;
    data_02245310.unk_04 = 0x14;
}

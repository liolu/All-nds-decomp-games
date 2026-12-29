/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213adbc[];
extern u8 data_0211f150[];

extern u8 data_0213b610[];
extern u8 data_0213c08c[];
extern u8 data_0213c58c[];
extern u8 data_0214033c[];
extern u8 data_021404bc[];
extern u8 data_0214063c[];
void func_02070110(void *, void *);
void func_02077498(void);
void func_021060a4(s32, void *, u32);

static inline void Clear(void *dest, u32 size) {
    volatile s32 zero = 0;

    func_021060a4(zero, dest, size);
}

void func_0207a294(void) {
    func_02070110(data_0213adbc, data_0211f150);
    func_02077498();
    Clear(data_0214033c, 0x180);
    Clear(data_021404bc, 0x180);
    Clear(data_0214063c, 0x1680);
    Clear(data_0213b610, 0x280);
    Clear(data_0213c58c, 0x500);
    Clear(data_0213c08c, 0x500);
}

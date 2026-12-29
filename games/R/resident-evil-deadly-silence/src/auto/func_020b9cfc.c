/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021245b4[];

extern u8 data_0213acfc[];
extern u8 data_0213ad08[];
extern u8 data_0213ad48[];
extern u8 data_02143cc0[];
u8 func_02076b74(u8 a, void *b);
u8 func_02076dc8(u8 a, void *b);
void func_020b9cdc(void);

void func_020b9cfc(void) {
    u8 item;

    data_02143cc0[0xE] = 1;
    item               = data_021245b4[data_0213ad48[3]];
    data_0213acfc[0xC] = func_02076dc8(item, data_0213ad08);
    data_0213acfc[0xD] = func_02076b74(item, data_0213acfc);
    data_0213acfc[0x0] = func_02076dc8(0x2B, data_0213acfc);
    data_0213acfc[0x1] = func_02076b74(0x2B, data_0213acfc);
    data_02143cc0[0xE] = 0;
    func_020b9cdc();
}

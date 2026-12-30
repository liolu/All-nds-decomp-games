/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213b890[];
void func_02092bac(void);
void func_020c3708(u8 arg0, s32 arg1);

void func_020be4d0(void) {
    if (*(s32 *) (data_0213b890 + 0x28) == 2) {
        func_02092bac();
        *(s32 *) (data_0213b890 + 0x28) = 0;
        func_020c3708(data_0213b890[9], 0);
        data_0213b890[0x21] = 1;
        data_0213b890[0x22] = 0;
        data_0213b890[0x23] = 0;
    }
}

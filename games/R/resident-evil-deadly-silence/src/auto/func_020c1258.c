/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12];
    s16 unk_12;
} Obj;

extern void (*data_02124e0c[])(void);
extern u8 data_0213b890[];
extern s16 data_027e01ac[];

void func_020c1258(void) {
    void (**tbl)(void) = (void (**)(void)) &data_02124e0c;
    u8 *st             = (u8 *) &data_0213b890;

    tbl[st[32]]();
    ((Obj *) data_027e01ac)->unk_12 = 6;
}

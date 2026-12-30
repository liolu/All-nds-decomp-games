/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Icon {
    u8 pad_0[0xc];
    u32 unk_C_0 : 4;
    u32 flag : 1;
    u32 unk_C_5 : 27;
    u8 pad_10[0x60];
    u16 comNo;
    u8 pad_72[10];
    struct Icon *next;
} Icon;

void DeleteOneObj(Icon **);
void deleteComObjOneByComnoOther(Icon **list, int comNo, int flag) {
    if (*list != 0) {
        if ((*list)->next != 0) {
            deleteComObjOneByComnoOther(&(*list)->next, comNo, flag);
        }
        if ((*list)->comNo != comNo && flag == (*list)->flag) {
            DeleteOneObj(list);
        }
    }
}

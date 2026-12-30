/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct ComObj {
    u8 pad[0xc];
    u32 unk_C_0 : 25;
    u32 disabled : 1;
    u32 unk_C_26 : 6;
    u8 pad1[0x60];
    u16 comNo;
    u8 pad2[0xa];
    struct ComObj *next;
} ComObj;
void ChangeComObjOneByFuncAndNo(ComObj **link, s32 comNo, void (*func)(ComObj *)) {
    ComObj *obj = *link;
    if (obj != 0) {
        if (obj->next != 0) {
            ChangeComObjOneByFuncAndNo(&obj->next, comNo, func);
        }
        {
            s32 objNo = (*link)->comNo;
            if (objNo == comNo) {
                if (!(*link)->disabled) {
                    func(*link);
                }
            }
        }
    }
}

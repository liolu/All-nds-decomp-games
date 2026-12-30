/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern u32 *Get_aONEOBJadrsByCharno(u32);
extern void ReleaseObjWorkOne(u32 *);
extern void releaseUnitIconWorkOne(void);

typedef struct {
    u32 groupId : 5;
    u32 unk_0_5 : 3;
    u32 isHighCharNo : 1;
    u32 unk_0_9 : 23;
    u8 unk_4;
    u8 charNo;
    u8 unk_6[10];
} EventObjDef;

void DeleteEventObjPosOne(u8 *eventData, u32 groupId) {
    EventObjDef *def = (EventObjDef *) (eventData + 8);
    s32 count        = *(s32 *) (eventData + 4);
    u32 *obj;
    u32 charNo;

    if (count != 0) {
        do {
            if (groupId == def->groupId) {
                charNo = def->charNo;
                if (def->isHighCharNo != 0) {
                    charNo += 0xF00;
                }
                obj = Get_aONEOBJadrsByCharno(charNo);
                if (obj != 0) {
                    releaseUnitIconWorkOne();
                    ReleaseObjWorkOne(obj);
                    *obj &= ~1;
                }
            }
            def++;
            count--;
        } while (count != 0);
    }
}

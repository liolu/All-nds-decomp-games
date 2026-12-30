/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern ParentInfo gParentList[];
void DisconnectOneParent(volatile ParentInfo *);

void ScanParentLifeDec(void) {
    s32 i;
    volatile ParentInfo *parent = gParentList;
    for (i = 0; i < 20; i++, parent++) {
        if (parent->used) {
            if (parent->life != 0) {
                ((ParentInfo *) parent)->life--;
                if (((ParentInfo *) parent)->life == 0) {
                    DisconnectOneParent(parent);
                }
            }
        }
    }
}

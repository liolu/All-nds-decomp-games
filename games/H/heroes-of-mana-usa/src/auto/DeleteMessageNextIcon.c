/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void deleteComObjBySt(void *, void *);
extern MessageSystem *gMessage;

void DeleteMessageNextIcon(void) {
    if (gBattle == NULL || gMessage->nextIcon == 0) {
        return;
    }
    deleteComObjBySt(&gBattle->icons, gMessage->nextIcon);
    gMessage->nextIcon = 0;
}

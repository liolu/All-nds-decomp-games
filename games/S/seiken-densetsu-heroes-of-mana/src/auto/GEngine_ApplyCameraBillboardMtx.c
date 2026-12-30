#include "game_state.h"
#include "m2c.h"
typedef struct {
    s32 m[9];
} Mtx33;
extern void MTX_Identity33_(Mtx33 *);
extern void G3_MultMtx33(Mtx33 *);
void GEngine_ApplyCameraBillboardMtx(void) {
    Mtx33 m;
    Mtx33 *view;
    MTX_Identity33_(&m);
    view   = (Mtx33 *) gBattle->mtx;
    m.m[0] = view->m[0];
    m.m[1] = view->m[3];
    m.m[2] = view->m[6];
    m.m[3] = view->m[1];
    m.m[4] = view->m[4];
    m.m[5] = view->m[7];
    m.m[6] = view->m[2];
    m.m[7] = view->m[5];
    m.m[8] = view->m[8];
    G3_MultMtx33(&m);
}

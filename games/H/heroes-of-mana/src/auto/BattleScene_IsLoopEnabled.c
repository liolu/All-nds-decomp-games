#include "m2c.h"
#include "ov004_class_state.h"

u8 BattleScene_IsLoopEnabled(BattleScene *self) {
    return self->loopEnabled;
}

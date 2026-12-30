/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(u32, s32, void *);
void ModelTypeReleaseAllSub(ModelType *type) {
    if (type != 0) {
        ModelTypeReleaseAllSub(type->next);
        if (type->info != 0) {
            OS_FreeToHeap(0, -1, type->info);
            type->info = 0;
        }
        if (type != 0) {
            OS_FreeToHeap(0, -1, type);
        }
    }
}

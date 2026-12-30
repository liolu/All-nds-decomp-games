#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

s32 Sally_IsStatusEntrySelected(s32 entryId) {
    if (sSallyWork.selectedStatusEntry == entryId) {
        return 1;
    }
    return 0;
}

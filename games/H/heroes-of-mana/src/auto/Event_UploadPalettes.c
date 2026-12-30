#include "hwregs.h"
#include "m2c.h"
typedef struct {
    u32 dirty : 1;
} PaletteDirtyFlag;
void MIi_CpuCopy32(void *, s32, s32);
void Event_UploadMainBgExtPalettes(void);
void Event_UploadSubBgExtPalettes(void);
extern u8 *sEventBuffers;

void Event_UploadPalettes(void) {
    Event_UploadMainBgExtPalettes();
    Event_UploadSubBgExtPalettes();
    if (((PaletteDirtyFlag *) (sEventBuffers + 0x1444))->dirty != 0) {
        MIi_CpuCopy32(sEventBuffers + 0x1240, HW_OBJ_PLTT, 0x200);
        ((PaletteDirtyFlag *) (sEventBuffers + 0x1444))->dirty = 0;
    }
    if (((PaletteDirtyFlag *) (sEventBuffers + 0x1854))->dirty != 0) {
        MIi_CpuCopy32(sEventBuffers + 0x1650, HW_DB_OBJ_PLTT, 0x200);
        ((PaletteDirtyFlag *) (sEventBuffers + 0x1854))->dirty = 0;
    }
    if (((PaletteDirtyFlag *) (sEventBuffers + 0x1c64))->dirty != 0) {
        MIi_CpuCopy32(sEventBuffers + 0x1a60, 0x05000000, 0x200);
        ((PaletteDirtyFlag *) (sEventBuffers + 0x1c64))->dirty = 0;
    }
    if (((PaletteDirtyFlag *) (sEventBuffers + 0x2074))->dirty != 0) {
        MIi_CpuCopy32(sEventBuffers + 0x1e70, HW_DB_BG_PLTT, 0x200);
        ((PaletteDirtyFlag *) (sEventBuffers + 0x2074))->dirty = 0;
    }
}

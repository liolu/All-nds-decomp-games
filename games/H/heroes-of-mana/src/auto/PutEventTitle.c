/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 group;
    s32 sub;
    s32 type;
    s32 fileNo;
} FileRequest;

extern DisplayWork *gDisplay;

void OS_SleepThread(s32);
void GX_SetBankForBG(s32);
void MIi_CpuClear16(s32, void *, s32);
u8 *File_LoadDatabaseTable(s32, s32 *);
void *ReadFileAndUncomp(s32, FileRequest *, s32 *);
void *ReadAnaFile(s32, FileRequest *, s32 *);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);

void PutEventTitle(s32 eventNo, s32 step) {
    FileRequest request;
    void *screen[2];
    void *chars[2];
    void *palette[2];
    s32 size;
    s32 tableSize;
    u8 *table;
    s32 i;
    u8 *stepEntry;
    void *data;
    u8 *screenEntry;

    if (step == 0) {
        gBattle->scriptRequestArg = eventNo;
        gBattle->scriptRequest    = 7;
        gBattle->scriptAwake      = 0;
        OS_SleepThread(0);
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
        return;
    }
    GX_SetBankForBG(0x40);
    *(u16 *) REG_BG1CNT_ADDR = (*(u16 *) REG_BG1CNT_ADDR & 0x43) | 0x700;
    *(u16 *) REG_BG1CNT_ADDR &= ~3;
    screen[0]  = (void *) 0x06003800;
    chars[0]   = (void *) HW_BG_VRAM;
    palette[0] = (void *) HW_BG_PLTT;
    *(u16 *) REG_BG1CNT_ADDR &= ~0x40;
    MIi_CpuClear16(0, chars[0], 0x20);
    MIi_CpuClear16(0, screen[0], 0x800);
    *(u16 *) REG_DB_BG1CNT_ADDR = (*(u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x104;
    screen[1]                   = (void *) 0x06200800;
    chars[1]                    = (void *) 0x06204000;
    palette[1]                  = (void *) HW_DB_BG_PLTT;
    *(u16 *) REG_DB_BG1CNT_ADDR &= ~3;
    *(u16 *) REG_BG1CNT_ADDR &= ~0x40;
    MIi_CpuClear16(0, chars[1], 0x20);
    MIi_CpuClear16(0, screen[1], 0x800);
    if (eventNo != 0) {
        table     = File_LoadDatabaseTable(4, &tableSize);
        stepEntry = table + eventNo * 12 + step * 6 + 8;
        for (i = 0; i < 2; i++) {
            request.group  = 7;
            request.sub    = 0;
            request.type   = 1;
            screenEntry    = stepEntry + (i ^ 1) * 3;
            request.fileNo = screenEntry[0];
            if (request.fileNo != 0) {
                data = ReadFileAndUncomp(4, &request, &size);
                MIi_CpuCopy16(data, chars[i], size);
                if (data != 0) {
                    OS_FreeToHeap(0, -1, data);
                }
            }
            request.group  = 7;
            request.sub    = 0;
            request.type   = 2;
            request.fileNo = screenEntry[1];
            if (request.fileNo != 0) {
                data = ReadFileAndUncomp(4, &request, &size);
                MIi_CpuCopy16(data, screen[i], size);
                if (data != 0) {
                    OS_FreeToHeap(0, -1, data);
                }
            }
            request.group  = 7;
            request.sub    = 0;
            request.type   = 0;
            request.fileNo = screenEntry[2];
            if (request.fileNo != 0) {
                data          = ReadAnaFile(4, &request, &size);
                *(u16 *) data = 0;
                MIi_CpuCopy16(data, palette[i], size);
                if (data != 0) {
                    OS_FreeToHeap(0, -1, data);
                }
            }
        }
        if (table != 0) {
            OS_FreeToHeap(0, -1, table);
        }
    }
    gDisplay->mainPlaneMask      = 2;
    *(u32 *) REG_DISPCNT_ADDR    = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | (gDisplay->mainPlaneMask << 8);
    gDisplay->subPlaneMask       = 2;
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | (gDisplay->subPlaneMask << 8);
    *(u16 *) REG_DB_WINOUT_ADDR  = (*(u16 *) REG_DB_WINOUT_ADDR & ~0x3f) | 0x22;
    *(u16 *) REG_DB_WINOUT_ADDR  = (*(u16 *) REG_DB_WINOUT_ADDR & ~0x3f00) | 0x200;
}

/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern s32 FS_SeekFile(void *, s32, s32);
extern s32 GetFilePosForSkana(s32, s32 *, s32 *);
extern void MIi_CpuClear16(s32, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern void *OS_AllocFromHeap(s32, s32, s32);
extern void OS_Terminate(void);
extern s32 FS_ReadFile(void *, void *, s32);
extern u8 gSkanaFile;

void SetCreateInShipPara(s32 idx) {
    void *q;
    struct {
        u32 hdr[2];
        s32 out;
        s32 args[3];
        s32 pad[2];
    } L;
    u32 n;
    s32 pos;

    if (idx >= 4) {
        idx = 0;
    }
    n = gGameData->nations[idx].buildLogicNo;
    q = gBattle->buildTables_arr[idx];
    if (q != 0) {
        if (q != 0) {
            OS_FreeToHeap(0, -1, q);
            gBattle->buildTables_arr[idx] = 0;
        }
        gBattle->buildTables_arr[idx] = 0;
    }
    if (n != 0) {
        gBattle->buildTables_arr[idx] = OS_AllocFromHeap(0, -1, 0x38);
        MIi_CpuClear16(0, gBattle->buildTables_arr[idx], 0x38);
        L.args[0] = 5;
        L.args[1] = 2;
        L.args[2] = 6;
        pos       = GetFilePosForSkana(3, L.args, &L.out);
        if (FS_SeekFile(&gSkanaFile, pos, 0) == 0) {
            OS_Terminate();
        }
        if (FS_ReadFile(&gSkanaFile, L.hdr, 8) == 0) {
            OS_Terminate();
        }
        if (n >= L.hdr[1]) {
            n = 0;
        }
        if (FS_SeekFile(&gSkanaFile, n * 0x38 + pos + 8, 0) == 0) {
            OS_Terminate();
        }
        if (FS_ReadFile(&gSkanaFile, gBattle->buildTables_arr[idx], 0x38) == 0) {
            OS_Terminate();
        }
    }
}

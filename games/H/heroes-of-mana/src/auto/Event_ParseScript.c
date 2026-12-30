/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov119_state.h"

void Event_LoadEventScript(s32);
void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
void Event_RunObjectInit(void);

void Event_ParseScript(s32 arg) {
    s32 i;
    s32 j;
    u32 *p;
    u16 *q;

    sEventScript.count = 0;
    if (arg == -1) {
        return;
    }
    Event_LoadEventScript(arg);
    for (i = 0; i < 0x200; i++) {
        sEventScript.globalVars[i] = 0;
    }
    p                    = sEventScript.file;
    sEventScript.count   = *p++;
    sEventScript.objects = OS_AllocFromHeap(0, -1, sEventScript.count * sizeof(EventScriptObject));
    for (i = 0; i < sEventScript.count; i++) {
        sEventScript.objects[i].unk_C      = p[0];
        sEventScript.objects[i].labelCount = p[1];
        if (sEventScript.objects[i].labelCount != 0) {
            sEventScript.objects[i].labels = OS_AllocFromHeap(0, -1, sEventScript.objects[i].labelCount * 2);
        }
        q = (u16 *) (p + 2);
        for (j = 0; j < sEventScript.objects[i].labelCount; j++) {
            sEventScript.objects[i].labels[j] = *q++;
        }
        p                                     = (u32 *) q;
        sEventScript.objects[i].constantCount = *p++;
        if (sEventScript.objects[i].constantCount != 0) {
            sEventScript.objects[i].constants = OS_AllocFromHeap(0, -1, sEventScript.objects[i].constantCount * 4);
        }
        for (j = 0; j < sEventScript.objects[i].constantCount; j++) {
            sEventScript.objects[i].constants[j] = *p++;
        }
        sEventScript.objects[i].nraw = *p++;
        if (sEventScript.objects[i].nraw != 0) {
            sEventScript.objects[i].code = OS_AllocFromHeap(0, -1, sEventScript.objects[i].nraw + 0x20);
            MIi_CpuCopy16(p, sEventScript.objects[i].code, sEventScript.objects[i].nraw);
            p = &p[sEventScript.objects[i].nraw / 4];
        }
        for (j = 0; j < 8; j++) {
            sEventScript.objects[i].slot[j].entryPos = 0xffff;
            sEventScript.objects[i].slot[j].unk_6    = 0xffff;
            sEventScript.objects[i].slot[j].unk_8    = 0xffff;
            sEventScript.objects[i].slot[j].unk_A    = 0;
            sEventScript.objects[i].slot[j].kind     = 0xf;
            sEventScript.objects[i].slot[j].unk_0_16 = 0;
        }
        for (j = 0; j < 4; j++) {
            sEventScript.objects[i].unk_E0[j] = 0;
        }
        for (j = 0; j < 0x100; j++) {
            sEventScript.objects[i].variables[j] = 0;
        }
        sEventScript.objects[i].sav       = 0;
        sEventScript.objects[i].cur       = 0;
        sEventScript.objects[i].unk_F4    = 0;
        sEventScript.objects[i].unk_4FA_0 = 0;
        sEventScript.objects[i].cur       = 0;
        sEventScript.objects[i].unk_4FA_1 = 0;
        sEventScript.objects[i].unk_4FA_2 = 0;
        sEventScript.objects[i].unk_4FA_3 = 0;
        sEventScript.objects[i].unk_0     = 0;
        sEventScript.objects[i].unk_4     = 0;
        sEventScript.objects[i].unk_8     = 0;
    }
    OS_FreeToHeap(0, -1, sEventScript.file);
    Event_RunObjectInit();
}

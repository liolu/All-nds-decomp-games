/* compiler: 1.2/sp2p3 -flag no-opt_foldconstants */
/* func_0200b8bc from atama-de-do-kotencotenco/src/donor/func_0200b8bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u32 data_0203c3a0;
extern u32 fsi_card_lock_id;
extern u32 fsi_ovt9[2];
extern u32 fsi_ovt7[2];
extern u8 fsi_arc_rom[];
extern u8 data_0203792c[];
extern void FSi_EmptyArchiveProc(void);
extern void FSi_RomArchiveProc(void);
extern void FSi_ReadDummyCallback(void);
extern void FSi_WriteDummyCallback(void);
extern void FSi_ReadRomCallback(void);
extern u32 OS_GetLockID(void);
extern void CARD_Init(void);
extern void FS_InitArchive(void *);
extern void FS_RegisterArchiveName(void *, void *, s32);
extern void FS_SetArchiveProc(void *, void *, s32);
extern s32 FS_LoadArchive(void *, s32, s32, s32, s32, s32, void *, void *);
void FSi_InitRom(u32 dma) {
    u32 *r5;
    u32 *r4;

    data_0203c3a0    = dma;
    fsi_card_lock_id = OS_GetLockID();
    fsi_ovt9[0]      = 0;
    fsi_ovt9[1]      = 0;
    fsi_ovt7[0]      = 0;
    fsi_ovt7[1]      = 0;
    CARD_Init();
    FS_InitArchive(fsi_arc_rom);
    FS_RegisterArchiveName(fsi_arc_rom, data_0203792c, 3);
    if (*(u16 *) 0x027FFC40 == 2) {
        fsi_ovt9[0] = -1;
        fsi_ovt9[1] = 0;
        fsi_ovt7[0] = -1;
        fsi_ovt7[1] = 0;
        FS_SetArchiveProc(fsi_arc_rom, FSi_EmptyArchiveProc, -1);
        FS_LoadArchive(fsi_arc_rom, 0, 0, 0, 0, 0, FSi_ReadDummyCallback, FSi_WriteDummyCallback);
        return;
    }
    r5 = (u32 *) 0x027FFE40;
    r4 = (u32 *) 0x027FFE48;
    FS_SetArchiveProc(fsi_arc_rom, FSi_RomArchiveProc, 0x602);
    if (r5[0] == 0xFFFFFFFF) {
        return;
    }
    if (r5[0] == 0) {
        return;
    }
    if (r4[0] == 0xFFFFFFFF) {
        return;
    }
    if (r4[0] == 0) {
        return;
    }
    FS_LoadArchive(fsi_arc_rom, 0, r4[0], r4[1], r5[0], r5[1], FSi_ReadRomCallback, FSi_WriteDummyCallback);
}

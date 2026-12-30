/* compiler: 1.2/sp2p3  */
/* func_0200e660 from code-lyoko/src/auto/func_0200e660.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern s32 arc_list;
extern M2C_UNK current_dir_pos;
void FS_ReleaseArchiveName(s32 arg0) {
    s32 temp_r0;
    void *temp_r2;
    void *temp_r2_2;

    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 0) {
        return;
    }
    temp_r0 = OS_DisableInterrupts();
    temp_r2 = (*(void **) ((s8 *) (arg0) + (4)));
    if (temp_r2 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r2) + (8))) = (void *) (*(void **) ((s8 *) (arg0) + (8)));
    }
    temp_r2_2 = (*(void **) ((s8 *) (arg0) + (8)));
    if (temp_r2_2 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r2_2) + (4))) = (void *) (*(void **) ((s8 *) (arg0) + (4)));
    }
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(void **) ((s8 *) (arg0) + (8)))  = ((void *) 0);
    (*(void **) ((s8 *) (arg0) + (4)))  = (void *) (*(void **) ((s8 *) (arg0) + (8)));
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x1C))) & ~1);
    if ((*(s32 *) ((s8 *) (&current_dir_pos) + (0))) == arg0) {
        (*(s32 *) ((s8 *) (&current_dir_pos) + (8))) = 0;
        (*(s16 *) ((s8 *) (&current_dir_pos) + (6))) = 0;
        (*(s32 *) ((s8 *) (&current_dir_pos) + (0))) = (s32) arc_list;
        (*(s16 *) ((s8 *) (&current_dir_pos) + (4))) = 0;
    }
    OS_RestoreInterrupts(temp_r0);
}

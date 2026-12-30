/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008c40 from atama-de-do-kotencotenco/src/donor/func_02008c40.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *AllocCommand(void);
extern UnkSndCommand *data_0203a7dc;
extern UnkSndCommand *data_0203a7cc;
UnkSndCommand *AllocCommand(void) {
    UnkSndCommand *cmd;
    u32 enabled = OS_DisableInterrupts();

    cmd = data_0203a7cc;
    if (cmd == 0) {
        OS_RestoreInterrupts(enabled);
        return 0;
    }
    data_0203a7cc = cmd->next;
    if (data_0203a7cc == 0) {
        data_0203a7dc = 0;
    }
    OS_RestoreInterrupts(enabled);
    return cmd;
}

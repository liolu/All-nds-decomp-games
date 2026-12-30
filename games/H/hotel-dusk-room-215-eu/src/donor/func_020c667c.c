/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008c40 from atama-de-do-kotencotenco/src/donor/func_02008c40.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_020c5198(void);
extern u32 func_020c51ac(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020c667c(void);
extern UnkSndCommand *data_021fceb4;
extern UnkSndCommand *data_021fcea4;
UnkSndCommand *func_020c667c(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_020c5198();

    cmd = data_021fcea4;
    if (cmd == 0) {
        func_020c51ac(enabled);
        return 0;
    }
    data_021fcea4 = cmd->next;
    if (data_021fcea4 == 0) {
        data_021fceb4 = 0;
    }
    func_020c51ac(enabled);
    return cmd;
}

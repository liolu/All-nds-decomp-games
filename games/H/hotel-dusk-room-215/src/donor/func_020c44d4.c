/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008c40 from atama-de-do-kotencotenco/src/donor/func_02008c40.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_020c306c(void);
extern u32 func_020c3080(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020c44d4(void);
extern UnkSndCommand *data_021f9974;
extern UnkSndCommand *data_021f9964;
UnkSndCommand *func_020c44d4(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_020c306c();

    cmd = data_021f9964;
    if (cmd == 0) {
        func_020c3080(enabled);
        return 0;
    }
    data_021f9964 = cmd->next;
    if (data_021f9964 == 0) {
        data_021f9974 = 0;
    }
    func_020c3080(enabled);
    return cmd;
}

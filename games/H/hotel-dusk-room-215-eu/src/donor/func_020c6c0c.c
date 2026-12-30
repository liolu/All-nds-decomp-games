/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020091d0 from atama-de-do-kotencotenco/src/donor/func_020091d0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_020c5198(void);
extern u32 func_020c51ac(u32 state);
extern void func_020c51fc(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020c6c0c(u32 flags);
extern u32 func_020c6fb8(void);
extern u32 data_021fcea8;
extern UnkSndCommand *data_021fceb4;
extern UnkSndCommand *data_021fcea4;
extern s32 data_021fceb8;
extern s32 data_021fcec0;
extern UnkSndCommand *data_021fcec8[9];
UnkSndCommand *func_020c6c0c(u32 flags) {
    u32 enabled = func_020c5198();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_021fcea8 == func_020c6fb8()) {
            func_020c51ac(enabled);
            func_020c51fc(100);
            enabled = func_020c5198();
        }
    } else if (data_021fcea8 == func_020c6fb8()) {
        func_020c51ac(enabled);
        return 0;
    }

    head = data_021fcec8[data_021fceb8];
    data_021fceb8++;
    if (data_021fceb8 > 8) {
        data_021fceb8 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_021fceb4 != 0) {
        data_021fceb4->next = head;
    } else {
        data_021fcea4 = head;
    }
    data_021fceb4 = tail;
    data_021fcec0--;
    data_021fcea8++;

    func_020c51ac(enabled);
    return head;
}

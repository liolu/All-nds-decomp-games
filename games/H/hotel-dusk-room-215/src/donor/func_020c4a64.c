/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020091d0 from atama-de-do-kotencotenco/src/donor/func_020091d0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_020c306c(void);
extern u32 func_020c3080(u32 state);
extern void func_020c30d0(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020c4a64(u32 flags);
extern u32 func_020c4e10(void);
extern u32 data_021f9968;
extern UnkSndCommand *data_021f9974;
extern UnkSndCommand *data_021f9964;
extern s32 data_021f9978;
extern s32 data_021f9980;
extern UnkSndCommand *data_021f9988[9];
UnkSndCommand *func_020c4a64(u32 flags) {
    u32 enabled = func_020c306c();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_021f9968 == func_020c4e10()) {
            func_020c3080(enabled);
            func_020c30d0(100);
            enabled = func_020c306c();
        }
    } else if (data_021f9968 == func_020c4e10()) {
        func_020c3080(enabled);
        return 0;
    }

    head = data_021f9988[data_021f9978];
    data_021f9978++;
    if (data_021f9978 > 8) {
        data_021f9978 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_021f9974 != 0) {
        data_021f9974->next = head;
    } else {
        data_021f9964 = head;
    }
    data_021f9974 = tail;
    data_021f9980--;
    data_021f9968++;

    func_020c3080(enabled);
    return head;
}

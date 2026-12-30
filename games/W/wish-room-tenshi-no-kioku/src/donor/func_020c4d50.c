/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020091d0 from atama-de-do-kotencotenco/src/donor/func_020091d0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_020c3358(void);
extern u32 func_020c336c(u32 state);
extern void func_020c33bc(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020c4d50(u32 flags);
extern u32 func_020c50fc(void);
extern u32 data_021f99e8;
extern UnkSndCommand *data_021f99f4;
extern UnkSndCommand *data_021f99e4;
extern s32 data_021f99f8;
extern s32 data_021f9a00;
extern UnkSndCommand *data_021f9a08[9];
UnkSndCommand *func_020c4d50(u32 flags) {
    u32 enabled = func_020c3358();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_021f99e8 == func_020c50fc()) {
            func_020c336c(enabled);
            func_020c33bc(100);
            enabled = func_020c3358();
        }
    } else if (data_021f99e8 == func_020c50fc()) {
        func_020c336c(enabled);
        return 0;
    }

    head = data_021f9a08[data_021f99f8];
    data_021f99f8++;
    if (data_021f99f8 > 8) {
        data_021f99f8 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_021f99f4 != 0) {
        data_021f99f4->next = head;
    } else {
        data_021f99e4 = head;
    }
    data_021f99f4 = tail;
    data_021f9a00--;
    data_021f99e8++;

    func_020c336c(enabled);
    return head;
}

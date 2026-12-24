/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int offset;
    /* 0x04 */ u16 bank;
    /* 0x06 */ u8 volume;
    /* 0x07 */ u8 priority;
} SoundInfo;

typedef struct {
    /* 0x00 */ int unk_00[6];
    /* 0x18 */ int dataOffset;
} SeqData;

void *func_020298d8(void *handle, int player, int priority);
void *func_02029a40(int player, void *seq);
void func_02029970(void *seq);
int func_0202b1e4(int bank, int flags, void *heap, int arg3, void **out);
int func_0202b100(int seq, int flags, void *heap, int arg3, void **out);
void func_0202997c(void *seq, void *data, int offset, void *bank);
void func_02029610(void *handle, int volume);
void func_02029650(void *handle, int priority);
void func_02029670(void *handle, int seq);
void func_02029694(void *handle, int archive, int index);

int func_0202bb3c(void *handle, int player, int bankId, int priority, SoundInfo *info, int seqId) {
    SeqData *data;
    void *bank;
    void *seq;
    void *heap;

    seq = func_020298d8(handle, player, priority);
    if (seq == NULL) {
        return 0;
    }
    heap = func_02029a40(player, seq);
    if (func_0202b1e4(bankId, 6, heap, 0, &bank) != 0) {
        func_02029970(seq);
        return 0;
    }
    if (func_0202b100(seqId, 1, heap, 0, (void **) &data) != 0) {
        func_02029970(seq);
        return 0;
    }
    func_0202997c(seq, (u8 *) data + data->dataOffset, 0, bank);
    func_02029610(handle, info->volume);
    func_02029650(handle, info->priority);
    func_02029670(handle, seqId);
    return 1;
}

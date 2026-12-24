/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* EVENT_FIELD_PROCLINK_ClearReturnSlots from https://github.com/Project-Holon/aletheia
 * src/game/ov010/event_field_proclink_return.c (license: none (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct EventSlot {
    u32 key;
    u16 entryId;
    u16 handlerType;
} EventSlot;
typedef struct EventSlots EventSlots;
struct EventSlots {
    u16 key;
    u16 flags;
    u16 pendingKey;
    u8 pad6[2];
    EventSlot slot[3];
    EventSlot defaultSlot;
    EventSlot pendingSlot;
    EventSlot resultSlot[3];
};
extern void func_02006618(void *dest, u8 data, u32 size);
extern void func_02054e14(EventSlots *slots);
void func_02054e14(EventSlots *slots) {
    func_02006618(slots, 0, 0x48);
}

/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* EVENT_FIELD_PROCLINK_ClearReturnEntry from https://github.com/Project-Holon/aletheia
 * src/game/ov010/event_field_proclink_return.c (license: none (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct ProcLinkEntry {
    u8 active : 4;
    u8 idFilter : 4;
    u8 age;
    u8 value;
    u8 kind;
    u16 allowedIds[8];
    u8 reserved14[4];
} ProcLinkEntry;
extern void func_02006618(void *dest, u8 data, u32 size);
extern void func_02053628(ProcLinkEntry *entry);
void func_02053628(ProcLinkEntry *entry) {

    func_02006618(entry, 0, 24);
}

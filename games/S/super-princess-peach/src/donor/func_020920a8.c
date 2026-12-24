/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* CellBank_InitializeLoad from https://github.com/ai-tdd-labs/mkds-decomp ai/scratch/agent_02021e8c.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct CellBank {
    u16 metatile_count;
    u16 padding_02;
    u32 metatile_entries;
    u32 padding_08;
    u32 nested_bank;
} CellBank;
typedef struct CellBankEntry {
    u32 padding_00;
    u32 object;
} CellBankEntry;
extern CellBankEntry *func_02092138(CellBank *bank, u16 index);
extern void *func_020921b4(CellBank *bank);
void func_020920a8(CellBank *bank) {
    CellBankEntry *object_table;
    u16 i;
    CellBank *nested_bank;

    bank->metatile_entries += (u32) bank;
    object_table = func_020921b4(bank);

    for (i = 0; i < bank->metatile_count; i++) {
        CellBankEntry *entry;

        entry = func_02092138(bank, i);
        entry->object += (u32) object_table;
    }

    if (bank->nested_bank == 0) {
        return;
    }

    bank->nested_bank += (u32) bank;
    nested_bank = (CellBank *) bank->nested_bank;
    nested_bank->metatile_entries += (u32) nested_bank;
    bank->nested_bank = (u32) nested_bank;
}

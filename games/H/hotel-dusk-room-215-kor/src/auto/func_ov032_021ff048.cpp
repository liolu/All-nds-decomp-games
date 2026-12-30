/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov032_021ff048 -> func_ov032_021fd6bc */
/* func_ov032_021ff048: this-adjusting thunk (this -= 12) of the override func_ov032_021fd6bc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov032_021fd6bc(void);

struct ThunkB0_ov032_021ff048 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov032_021ff048 {
    virtual void Target();
};
struct Thunk_ov032_021ff048 : ThunkB0_ov032_021ff048, ThunkB1_ov032_021ff048 {
    virtual void Key();
    void Target();
};

void Thunk_ov032_021ff048::Key() {}

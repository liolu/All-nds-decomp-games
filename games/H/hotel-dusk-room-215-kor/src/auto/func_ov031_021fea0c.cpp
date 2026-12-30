/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov031_021fea0c -> func_ov031_021fe9d0 */
/* func_ov031_021fea0c: this-adjusting thunk (this -= 12) of the override func_ov031_021fe9d0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov031_021fe9d0(void);

struct ThunkB0_ov031_021fea0c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov031_021fea0c {
    virtual void Target();
};
struct Thunk_ov031_021fea0c : ThunkB0_ov031_021fea0c, ThunkB1_ov031_021fea0c {
    virtual void Key();
    void Target();
};

void Thunk_ov031_021fea0c::Key() {}

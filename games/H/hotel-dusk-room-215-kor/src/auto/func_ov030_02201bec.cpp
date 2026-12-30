/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov030_02201bec -> func_ov030_021fd724 */
/* func_ov030_02201bec: this-adjusting thunk (this -= 12) of the override func_ov030_021fd724 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov030_021fd724(void);

struct ThunkB0_ov030_02201bec {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov030_02201bec {
    virtual void Target();
};
struct Thunk_ov030_02201bec : ThunkB0_ov030_02201bec, ThunkB1_ov030_02201bec {
    virtual void Key();
    void Target();
};

void Thunk_ov030_02201bec::Key() {}

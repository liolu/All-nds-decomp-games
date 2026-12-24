/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov030_0220121c -> func_ov030_021fcc38 */
/* func_ov030_0220121c: this-adjusting thunk (this -= 12) of the override func_ov030_021fcc38 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov030_021fcc38(void);

struct ThunkB0_ov030_0220121c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov030_0220121c {
    virtual void Target();
};
struct Thunk_ov030_0220121c : ThunkB0_ov030_0220121c, ThunkB1_ov030_0220121c {
    virtual void Key();
    void Target();
};

void Thunk_ov030_0220121c::Key() {}

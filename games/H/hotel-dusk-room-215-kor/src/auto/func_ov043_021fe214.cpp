/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov043_021fe214 -> func_ov043_021fdfa0 */
/* func_ov043_021fe214: this-adjusting thunk (this -= 12) of the override func_ov043_021fdfa0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov043_021fdfa0(void);

struct ThunkB0_ov043_021fe214 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov043_021fe214 {
    virtual void Target();
};
struct Thunk_ov043_021fe214 : ThunkB0_ov043_021fe214, ThunkB1_ov043_021fe214 {
    virtual void Key();
    void Target();
};

void Thunk_ov043_021fe214::Key() {}

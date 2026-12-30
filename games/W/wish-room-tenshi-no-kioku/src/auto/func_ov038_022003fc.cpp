/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov038_022003fc -> func_ov038_021fcc44 */
/* func_ov038_022003fc: this-adjusting thunk (this -= 12) of the override func_ov038_021fcc44 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov038_021fcc44(void);

struct ThunkB0_ov038_022003fc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov038_022003fc {
    virtual void Target();
};
struct Thunk_ov038_022003fc : ThunkB0_ov038_022003fc, ThunkB1_ov038_022003fc {
    virtual void Key();
    void Target();
};

void Thunk_ov038_022003fc::Key() {}

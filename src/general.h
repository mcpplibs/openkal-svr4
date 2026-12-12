// The operations of this implementation's units that openkal 0.27's general operations dispatch to
// (general.cpp): a release, a stream, an interface's properties. None begins with `kal_', so none is
// part of the surface (clause 9).
#pragma once
#include <openkal.h>

extern "C" {
void oks_fs_close_dir(kal_dir d);
void oks_fs_close_file(kal_file f);
kal_stream oks_fs_stream(kal_file f);
void oks_process_close(kal_process p);
void oks_job_close(kal_job j);
void oks_pipe_close(kal_stream s);
kal_uintptr oks_time_props(void);
kal_uintptr oks_process_props(void);
kal_uintptr oks_space_props(void);
}

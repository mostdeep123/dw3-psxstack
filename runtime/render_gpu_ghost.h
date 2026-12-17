#ifndef RENDER_GPU_GHOST_H
#define RENDER_GPU_GHOST_H

void render_gpu_ghost_occlude_rect(const void *key, int x, int y, int w, int h);
void render_gpu_ghost_clear_occlusion(const void *key);

#endif /* RENDER_GPU_GHOST_H */

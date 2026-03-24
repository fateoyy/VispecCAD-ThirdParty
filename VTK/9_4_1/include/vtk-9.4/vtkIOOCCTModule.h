
#ifndef VTKIOOCCT_EXPORT_H
#define VTKIOOCCT_EXPORT_H

#ifdef VTKIOOCCT_STATIC_DEFINE
#  define VTKIOOCCT_EXPORT
#  define VTKIOOCCT_NO_EXPORT
#else
#  ifndef VTKIOOCCT_EXPORT
#    ifdef IOOCCT_EXPORTS
        /* We are building this library */
#      define VTKIOOCCT_EXPORT __declspec(dllexport)
#    else
        /* We are using this library */
#      define VTKIOOCCT_EXPORT __declspec(dllimport)
#    endif
#  endif

#  ifndef VTKIOOCCT_NO_EXPORT
#    define VTKIOOCCT_NO_EXPORT 
#  endif
#endif

#ifndef VTKIOOCCT_DEPRECATED
#  define VTKIOOCCT_DEPRECATED __declspec(deprecated)
#endif

#ifndef VTKIOOCCT_DEPRECATED_EXPORT
#  define VTKIOOCCT_DEPRECATED_EXPORT VTKIOOCCT_EXPORT VTKIOOCCT_DEPRECATED
#endif

#ifndef VTKIOOCCT_DEPRECATED_NO_EXPORT
#  define VTKIOOCCT_DEPRECATED_NO_EXPORT VTKIOOCCT_NO_EXPORT VTKIOOCCT_DEPRECATED
#endif

/* NOLINTNEXTLINE(readability-avoid-unconditional-preprocessor-if) */
#if 0 /* DEFINE_NO_DEPRECATED */
#  ifndef VTKIOOCCT_NO_DEPRECATED
#    define VTKIOOCCT_NO_DEPRECATED
#  endif
#endif

/* VTK-HeaderTest-Exclude: vtkIOOCCTModule.h */

/* Include ABI Namespace */
#include "vtkABINamespace.h"

#endif /* VTKIOOCCT_EXPORT_H */

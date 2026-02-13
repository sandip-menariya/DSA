// import React from "react"
// import Link from "next/link"
// import Image from "next/image"
// import { Button } from "@/components/ui/button"
// import { Card, CardContent } from "@/components/ui/card"
// import { Github, Linkedin, Mail } from "lucide-react"

// export default function Component() {
//   return (
//     <div className="flex flex-col min-h-screen">
//       <header className="px-4 lg:px-6 h-14 flex items-center">
//         <Link className="flex items-center justify-center" href="#">
//           <MountainIcon className="h-6 w-6" />
//           <span className="sr-only">John Doe</span>
//         </Link>
//         <nav className="ml-auto flex gap-4 sm:gap-6">
//           <Link className="text-sm font-medium hover:underline underline-offset-4" href="#projects">
//             Projects
//           </Link>
//           <Link className="text-sm font-medium hover:underline underline-offset-4" href="#skills">
//             Skills
//           </Link>
//           <Link className="text-sm font-medium hover:underline underline-offset-4" href="#contact">
//             Contact
//           </Link>
//         </nav>
//       </header>
//       <main className="flex-1">
//         <section className="w-full py-12 md:py-24 lg:py-32 xl:py-48">
//           <div className="container px-4 md:px-6">
//             <div className="flex flex-col items-center space-y-4 text-center">
//               <div className="space-y-2">
//                 <h1 className="text-3xl font-bold tracking-tighter sm:text-4xl md:text-5xl lg:text-6xl/none">
//                   John Doe
//                 </h1>
//                 <p className="mx-auto max-w-[700px] text-gray-500 md:text-xl dark:text-gray-400">
//                   Full-stack Developer | UI/UX Enthusiast | Open Source Contributor
//                 </p>
//               </div>
//               <div className="space-x-4">
//                 <Button asChild>
//                   <Link href="#contact">Get in touch</Link>
//                 </Button>
//                 <Button asChild variant="outline">
//                   <Link href="#projects">View Projects</Link>
//                 </Button>
//               </div>
//             </div>
//           </div>
//         </section>
//         <section id="projects" className="w-full py-12 md:py-24 lg:py-32 bg-gray-100 dark:bg-gray-800">
//           <div className="container px-4 md:px-6">
//             <h2 className="text-3xl font-bold tracking-tighter sm:text-4xl md:text-5xl mb-8 text-center">Projects</h2>
//             <div className="grid gap-6 md:grid-cols-2 lg:grid-cols-3">
//               {[1, 2, 3].map((project) => (
//                 <Card key={project}>
//                   <CardContent className="p-4">
//                     <Image
//                       alt={`Project ${project}`}
//                       className="rounded-lg object-cover w-full aspect-video mb-4"
//                       height={225}
//                       src={`/placeholder.svg?height=225&width=400`}
//                       width={400}
//                     />
//                     <h3 className="text-xl font-bold mb-2">Project {project}</h3>
//                     <p className="text-gray-500 dark:text-gray-400 mb-4">
//                       A brief description of project {project} and its key features.
//                     </p>
//                     <Button className="w-full" variant="outline">
//                       View Project
//                     </Button>
//                   </CardContent>
//                 </Card>
//               ))}
//             </div>
//           </div>
//         </section>
//         <section id="skills" className="w-full py-12 md:py-24 lg:py-32">
//           <div className="container px-4 md:px-6">
//             <h2 className="text-3xl font-bold tracking-tighter sm:text-4xl md:text-5xl mb-8 text-center">Skills</h2>
//             <div className="grid gap-4 md:grid-cols-2 lg:grid-cols-3">
//               {["JavaScript", "React", "Node.js", "Python", "SQL", "Git"].map((skill) => (
//                 <div key={skill} className="flex items-center p-4 border rounded-lg">
//                   <CheckIcon className="w-6 h-6 mr-2 text-green-500" />
//                   <span>{skill}</span>
//                 </div>
//               ))}
//             </div>
//           </div>
//         </section>
//         <section id="contact" className="w-full py-12 md:py-24 lg:py-32 bg-gray-100 dark:bg-gray-800">
//           <div className="container px-4 md:px-6">
//             <h2 className="text-3xl font-bold tracking-tighter sm:text-4xl md:text-5xl mb-8 text-center">
//               Get in Touch
//             </h2>
//             <div className="flex justify-center space-x-4">
//               <Button asChild variant="outline" size="icon">
//                 <Link href="https://github.com">
//                   <Github className="h-4 w-4" />
//                   <span className="sr-only">GitHub</span>
//                 </Link>
//               </Button>
//               <Button asChild variant="outline" size="icon">
//                 <Link href="https://linkedin.com">
//                   <Linkedin className="h-4 w-4" />
//                   <span className="sr-only">LinkedIn</span>
//                 </Link>
//               </Button>
//               <Button asChild variant="outline" size="icon">
//                 <Link href="mailto:johndoe@example.com">
//                   <Mail className="h-4 w-4" />
//                   <span className="sr-only">Email</span>
//                 </Link>
//               </Button>
//             </div>
//           </div>
//         </section>
//       </main>
//       <footer className="flex flex-col gap-2 sm:flex-row py-6 w-full shrink-0 items-center px-4 md:px-6 border-t">
//         <p className="text-xs text-gray-500 dark:text-gray-400">© 2023 John Doe. All rights reserved.</p>
//         <nav className="sm:ml-auto flex gap-4 sm:gap-6">
//           <Link className="text-xs hover:underline underline-offset-4" href="#">
//             Terms of Service
//           </Link>
//           <Link className="text-xs hover:underline underline-offset-4" href="#">
//             Privacy
//           </Link>
//         </nav>
//       </footer>
//     </div>
//   )
// }

// function CheckIcon(props: React.SVGProps<SVGSVGElement>) {
//   return (
//     <svg
//       {...props}
//       xmlns="http://www.w3.org/2000/svg"
//       width="24"
//       height="24"
//       viewBox="0 0 24 24"
//       fill="none"
//       stroke="currentColor"
//       strokeWidth="2"
//       strokeLinecap="round"
//       strokeLinejoin="round"
//     >
//       <polyline points="20 6 9 17 4 12" />
//     </svg>
//   )
// }

// function MountainIcon(props: React.SVGProps<SVGSVGElement>) {
//   return (
//     <svg
//       {...props}
//       xmlns="http://www.w3.org/2000/svg"
//       width="24"
//       height="24"
//       viewBox="0 0 24 24"
//       fill="none"
//       stroke="currentColor"
//       strokeWidth="2"
//       strokeLinecap="round"
//       strokeLinejoin="round"
//     >
//       <path d="m8 3 4 8 5-5 5 15H2L8 3z" />
//     </svg>
//   )
// }